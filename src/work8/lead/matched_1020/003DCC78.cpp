namespace nn { namespace os {
class CriticalSection {
public:
    void Enter();
    void Leave();
    class ScopedLock {
        CriticalSection& cs;
    public:
        explicit ScopedLock(CriticalSection& c) : cs(c) { cs.Enter(); }
        ~ScopedLock() { cs.Leave(); }
    };
};
} }

namespace nn { namespace snd { namespace CTR {
enum AuxBusId { AuxBusA, AuxBusB };
class FxDelay {
public:
    bool Initialize();
    void Finalize();
};
class FxReverb {
public:
    bool Initialize();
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
    bool SetEffect(AuxBusId bus, FxDelay* effect);
    bool SetEffect(AuxBusId bus, FxReverb* effect);
};

void MasterManager::ClearEffect(AuxBusId bus)
{
    nn::os::CriticalSection::ScopedLock scope(lock);
    if (effects[bus].user)
        effects[bus].user->Finalize();
    if (effects[bus].internal)
        effects[bus].internal->Finalize();
    effects[bus].user = 0;
    effects[bus].internal = 0;
    gMasterManagerImpl.EnableFx(bus, false);
}

bool MasterManager::SetEffect(AuxBusId bus, FxDelay* effect)
{
    if (!effect)
        return false;
    ClearEffect(bus);
    nn::os::CriticalSection::ScopedLock scope(lock);
    effects[bus].user = effect;
    effect->Initialize();
    gMasterManagerImpl.EnableFx(bus, true);
    return true;
}

bool MasterManager::SetEffect(AuxBusId bus, FxReverb* effect)
{
    if (!effect)
        return false;
    ClearEffect(bus);
    nn::os::CriticalSection::ScopedLock scope(lock);
    effects[bus].internal = effect;
    effect->Initialize();
    gMasterManagerImpl.EnableFx(bus, true);
    return true;
}
} } }
