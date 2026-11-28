typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct AnimationElement {
    u8 m0[8];
    f32 frame;
    u32 mC;
    f32 rate;
    f32 end;
    u32 m18;
    u8 loop;
    u8 m1D[0x28 - 0x1D];

    bool finished() const
    {
        bool done;
        if (rate >= 0.0f) {
            done = frame == end;
        } else {
            done = frame <= 0.0f;
        }
        return done;
    }
};

struct AnimationArray {
    u32 m0;
    u32 m4;
    u32 m8;
    u32 count;
    u32 capacity;
    AnimationElement* data;

    AnimationElement& operator[](u32 index)
    {
        if (index < count) {
            return data[index];
        }
        return data[0];
    }
};

struct Track {
    u8 m0[0x158];
    f32 value;
};

struct ActorSub400 {
    u8 m0[0x30];
    Track* track;
    AnimationArray* animations;
    u8 m38[0x10];
    f32 delta;
};

struct Actor {
    u8 m0[0x2d7];
    u8 finished;
    u8 m2D8[0x400 - 0x2D8];
    ActorSub400 sub;

    bool animationFinished()
    {
        AnimationElement& element = (*sub.animations)[0];
        if (element.loop) {
            return false;
        }
        return element.finished();
    }
};

extern "C" void func_001CEEEC(Actor* actor)
{
    f32 current = actor->sub.track->value;
    if (current != 0.0f) {
        f32 value = current - actor->sub.delta;
        if (value < 0.0f) {
            value = 0.0f;
        }
        actor->sub.track->value = value;
    }

    if (actor->animationFinished()) {
        actor->finished = 1;
    }
}
