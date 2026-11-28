struct ActorHealth {
    char unknown00[0x508];
    short health;
    short getHealth() const;
};
struct ActionController {
    char unknown00[0x34];
    ActorHealth* actor;
    char unknown38[0xa4 - 0x38];
    unsigned char enabled;
};
extern "C" void func_002B0754(ActionController*, int);
extern "C" void func_002AFEF0(ActionController*, int, int, int, int, float);

static void updateState(ActionController* self, int state, ActorHealth* actor)
{
    if (actor->getHealth() <= 0) {
        func_002B0754(self, state);
        return;
    }

    if (self->enabled)
        func_002AFEF0(self, 0, 0, 1, 1, 0.8f);
    else
        func_002AFEF0(self, 0, 0, 0, 0, 0.8f);
}

inline short ActorHealth::getHealth() const { return health; }

void func_002AC998(ActionController* self) 
{
    updateState(self, 15, self->actor);
}
