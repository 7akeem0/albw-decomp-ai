namespace nn { namespace os {
class CriticalSection {
public:
    void Enter();
    void Leave();
};
class ScopedLock {
    CriticalSection& lock;
public:
    explicit ScopedLock(CriticalSection& section) : lock(section) { lock.Enter(); }
    ~ScopedLock() { lock.Leave(); }
};
} }

namespace nn { namespace snd { namespace CTR {
enum AuxBusId { AuxBusA, AuxBusB };
class FxDelay {
public:
    void Finalize();
};
class FxReverb {
public:
    void Finalize();
};
class MasterManagerImpl {
public:
    void EnableFx(AuxBusId bus, bool enabled);
};
extern MasterManagerImpl gMasterManagerImpl;

class MasterManager {
    struct Effects {
        FxDelay* user;
        FxReverb* internal;
    };
    unsigned state[13];
    Effects effects[2];
    nn::os::CriticalSection lock;
public:
    void ClearEffect(AuxBusId bus);
};

void MasterManager::ClearEffect(AuxBusId bus)
{
    nn::os::ScopedLock scope(lock);
    if (effects[bus].user)
        effects[bus].user->Finalize();
    if (effects[bus].internal)
        effects[bus].internal->Finalize();
    effects[bus].user = 0;
    effects[bus].internal = 0;
    gMasterManagerImpl.EnableFx(bus, false);
}
} } }
