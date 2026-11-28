inline void* operator new(unsigned, void* address) { return address; }

namespace nn { namespace os {
class CriticalSection {
public:
    void Enter();
    void Leave();
private:
    unsigned m[3];
};
} }
namespace nn { namespace fs { namespace CTR { namespace MPCore { namespace detail {
typedef nn::os::CriticalSection Lock;

struct ScopedLock {
    Lock* l;
    ScopedLock(Lock* p) : l(p) { l->Enter(); }
    ~ScopedLock() { l->Leave(); }
};

struct FreeSlot {
    FreeSlot* next;
};

struct ArchivePool {
    unsigned reserved[9];
    FreeSlot* firstFree;
    unsigned capacity;
    unsigned used;
    Lock lock;
    void Free(void* p);
};

struct ArchivePools {
    ArchivePool* romFs;
    ArchivePool* contentRomFs;
};
extern ArchivePools gArchivePools;

class ContentRomFsArchive {
public:
    virtual void Unknown00() = 0;
    virtual void Unknown04() = 0;
    virtual void Unknown08() = 0;
    virtual void Unknown0C() = 0;
    virtual void Unknown10() = 0;
    virtual void Unknown14() = 0;
    virtual void Unknown18() = 0;
    virtual void Unknown1C() = 0;
    virtual void Unknown20() = 0;
    virtual void Unknown24() = 0;
    virtual void Unknown28() = 0;
    virtual void Unknown2C() = 0;
    virtual void DeleteObject();
    virtual void Close() = 0;
};

void ArchivePool::Free(void* p)
{
    ScopedLock guard(&lock);
    FreeSlot* slot = new (p) FreeSlot;
    slot->next = firstFree;
    firstFree = slot;
    --used;
}

void ContentRomFsArchive::DeleteObject()
{
    Close();
    gArchivePools.contentRomFs->Free(this);
}
} } } } }

