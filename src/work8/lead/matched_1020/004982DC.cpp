// Runtime type-info shape from the project's clean RTTI model.
namespace sead { namespace RuntimeTypeInfo {
struct Interface {
    virtual bool isDerived(const Interface*) const = 0;
};
template<class Parent> struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(const Interface* type) const {
        return this == type || Parent::getRuntimeTypeInfoStatic()->isDerived(type);
    }
};
} }
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Device {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static const TypeInfo* getRuntimeTypeInfoStatic();
};
struct Vec3 { float x, y, z;
};
inline void copyComponents(Vec3& dst, const Vec3& src) {
    float x = src.x, y = src.y, z = src.z;
    dst.x = x; dst.y = y; dst.z = z;
}
struct AxisTriple { short x, y, z;
};
inline void copyComponents(AxisTriple& dst, const AxisTriple& src) {
    short x = src.x, y = src.y, z = src.z;
    dst.x = x; dst.y = y; dst.z = z;
}
struct SensorDevice : Device {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<Device> info;
        return &info;
    }
    char padding[0x15e0 - 4];
    AxisTriple rawAxes;
    Vec3 reading;
    char gap[0x1634 - 0x15f4];
    unsigned flags;
};
static SensorDevice* asSensorDevice(Device* device) {
    const TypeInfo* type = SensorDevice::getRuntimeTypeInfoStatic();
    if (device && device->checkDerivedRuntimeTypeInfo(type))
        return static_cast<SensorDevice*>(device);
    return 0;
}
struct DeviceList;
struct Context { char padding[0x138]; DeviceList* devices; };
struct Snapshot {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual bool func_004982DC();
    char padding[0x10 - 4];
    Context* context;
    unsigned char active;
    Vec3 reading;
    AxisTriple rawAxes;
};
extern "C" Device* func_0057E178(DeviceList*, int);
bool Snapshot::func_004982DC() {
    SensorDevice* device = asSensorDevice(func_0057E178(context->devices, 2));
    unsigned available = device->flags & 4;
    if (available) {
        copyComponents(reading, device->reading);
        const AxisTriple& src = device->rawAxes;
        copyComponents(rawAxes, src);
        available = 1;
    }
    active = available;
    return false;
}
