typedef unsigned char u8;
typedef unsigned int u32;

struct Manager;
struct System;

struct Actor {
    u8 pad0[0x9d0];
    u8 mode;
    u8 enabled;
    u8 pad9d2[0x15];
    u8 field9e7;
    u8 field9e8;
    u8 field9e9;
};

extern Manager* data_0070FB60;
extern System* data_007142C8;

extern int func_004BF7DC();
extern int func_004C0C80();
extern int func_00653388(Actor*, u32);
extern int func_00556A38(Manager*);
extern int func_00556AEC(Manager*);
extern int func_00556AE0(Manager*);
extern int func_0058D794(System*, u8*, u8*, u8*);

int func_00373EEC(Actor* self, u32, u32, u32 action)
{
    Manager* manager = data_0070FB60;
    if (!manager)
        return 0;

    if (self->enabled) {
        switch (action) {
        case 0:
            if (func_004BF7DC() != 0)
                return 0;
            return 1;
        case 1:
            if (func_004C0C80() != 0)
                return 0;
            return 1;
        case 2:
            if (func_00653388(self, 0) != 0)
                return 0;
            return 1;
        case 3:
            if (self->mode == 0 || self->mode == 1)
                return self->mode;
            if (self->mode == 2 || self->mode == 3)
                return self->mode;
            return 1;
        case 4:
            switch (self->mode) {
            case 1:
                if (func_00556A38(manager) >= 10)
                    return 0;
                return 1;
            case 2:
                if (func_00556AEC(manager) >= 10)
                    return 0;
                return 1;
            case 3:
                if (func_00556AE0(manager) < 10)
                    return 1;
                return 0;
            default:
                return 1;
            }
        default:
            return 1;
        }
    }

    switch (action) {
    case 1: {
        int total = func_00556A38(manager)
                  + func_00556AEC(manager)
                  + func_00556AE0(manager);
        return total <= 0;
    }
    case 2:
        return func_0058D794(data_007142C8, &self->field9e7,
                             &self->field9e8, &self->field9e9) != 0;
    default:
        return 1;
    }
}
