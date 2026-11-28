namespace nn { namespace os {
class CriticalSection {
public:
    void Enter();
    void Leave();
    struct ScopedLock {
        CriticalSection* cs;
        ScopedLock(CriticalSection* c) : cs(c) { cs->Enter(); }
        ~ScopedLock() { cs->Leave(); }
    };
};

} namespace snd { namespace CTR {
enum AuxBusId { AuxBusA, AuxBusB };

typedef void (*AuxCallback)(int* const*, unsigned, void*);

class MasterManagerImpl {
public:
    void AuxUserCallback(AuxBusId bus, unsigned buffer);
private:
    bool mInitialized;
    unsigned char mReserved[0x13];
    AuxCallback mCallbacks[2];
    void* mCallbackArgs[2];
    unsigned char mReserved24[0x10];
    os::CriticalSection mLock;
};

void MasterManagerImpl::AuxUserCallback(AuxBusId bus, unsigned buffer)
{
    if (mInitialized) {
        os::CriticalSection::ScopedLock lock(&mLock);
        if (mCallbacks[bus]) {
            int* samples[] = {
                reinterpret_cast<int*>(buffer),
                reinterpret_cast<int*>(buffer + 0x280),
                reinterpret_cast<int*>(buffer + 0x500),
                reinterpret_cast<int*>(buffer + 0x780)
            };
            mCallbacks[bus](samples, 160, mCallbackArgs[bus]);
        }
    }
}
} } }
