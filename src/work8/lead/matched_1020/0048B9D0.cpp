namespace ResourceHolder {

struct Disposer_004A1520 {
    virtual ~Disposer_004A1520();
};
struct Resource {
    virtual ~Resource();
};
struct Registry {
    char prefix[0x34];
    Resource* resource;
};
struct Holder_006F5078 : Disposer_004A1520 {
    virtual ~Holder_006F5078();
};
Registry* data_007153D0;
Holder_006F5078* data_007153D4;

Holder_006F5078::~Holder_006F5078()
{
    if (this == data_007153D4) {
        data_007153D4 = 0;
        Registry* registry = data_007153D0;
        if (registry->resource) {
            delete registry->resource;
            registry->resource = 0;
        }
        data_007153D0 = 0;
    }
}

} // namespace ResourceHolder
