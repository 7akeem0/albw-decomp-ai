typedef unsigned char u8;
typedef unsigned u32;
typedef int s32;
typedef float f32;
struct AnimElem {
    u32 m0, m4;
    f32 m8;
    u32 mC;
    f32 m10;
    f32 m14;
    u32 m18;
    u8 m1c;
    u8 pad[0x26 - 0x1d];
    u8 m26;
    bool isEnd() const {
        bool end;
        if (m10 >= 0.0f)
            end = m8 == m14;
        else
            end = m8 <= 0.0f;
        return end;
    }
};
struct Animation {
    u32 pad[3];
    s32 mNum;
    s32 mMax;
    AnimElem* mData;
    AnimElem& operator[](s32 i) {
        if ((u32)i < (u32)mNum)
            return mData[i];
        return mData[0];
    }
};
struct Model;
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, u32);
extern "C" void func_004CEAF0(Model*);
typedef signed char s8;
struct State {
    char fields[0x24];
    void func_0065C088(s8);
};
struct Actor {
    char pad[0x428];
    Model* model;
    Animation* animation;
    State state;
    void updateModel();
    void stop();
    void play();
    void func_001C7BB4();
};

void Actor::stop() { func_00169A80(animation); }
void Actor::play() { func_00168E9C(animation, model, 0); }

void Actor::updateModel() {
    func_004CEAF0(model);
}
void Actor::func_001C7BB4()
{
    stop();
    play();
    updateModel();
    AnimElem& element = (*animation)[0];
    if (!element.m1c && element.isEnd())
        state.func_0065C088(3);
}
