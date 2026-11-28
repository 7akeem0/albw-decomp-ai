extern void* sInstance;
struct IDisposer_func_004A1520 {
    virtual ~IDisposer_func_004A1520();
};
struct Disposer_006EF820;
struct Disposer_006EF820 : public IDisposer_func_004A1520 {
    virtual ~Disposer_006EF820();
    static Disposer_006EF820* sStaticDisposer;
};
void* data_00708970;
void* sInstance;
Disposer_006EF820* Disposer_006EF820::sStaticDisposer;
void* getAll() { return (char*)data_00708970 + (int)sInstance + (int)Disposer_006EF820::sStaticDisposer; }
Disposer_006EF820::~Disposer_006EF820()
{
    if (this == sStaticDisposer) {
        sStaticDisposer = 0;
        sInstance = 0;
    }
}
