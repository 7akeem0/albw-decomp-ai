// Class and field names describe observed uses. Offsets are relative to the actor.
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3& a, const Vec3& b);
    void set(const Vec3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
    }
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 result;
    result.func_00115C70(a, b);
    return result;
}

struct Angle {
    s32 value;
    explicit Angle(s32 v) : value(v) {}
};
u32 func_0058E2B8(const Angle& a);
static s32 angleDiff(u32 target, u32 current) {
    return static_cast<s32>(target - current);
}
s32 func_004904CC(f32 x, f32 z);

struct Link {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void setTarget(const Vec3* pos);
    u8 pad4[0x18 - 4];
    Link* mPartner;
};
struct Actor;
Actor* func_00556068(Link* link);

static Link* getPartner(Link* link) {
    if (!link)
        return 0;
    Link* partner = link->mPartner;
    if (partner != 0 && partner != link && func_00556068(partner) != 0)
        return partner;
    return 0;
}

static bool partnerValid(Link* link) {
    return getPartner(link) != 0;
}

struct Npc {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void finish();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void request(u8 id, s32 frame);

    const Vec3* func_00520FC0();

    u8 pad4[0x3d0 - 4];
    Vec3 mPos;          /* 3D0 */
    Vec3 mVel;          /* 3DC */
    s32 mAngle;         /* 3E8 */
    u8 pad3ec[0x75c - 0x3ec];
    Link mLink;         /* 75C */
    u8 pad[0x7ec - 0x75c - sizeof(Link)];
    Vec3 mLookAt;       /* 7EC */
    u8 pad7f8[0x818 - 0x7f8];
    s32 mTargetAngle;   /* 818 */
    u8 pad81c[0x853 - 0x81c];
    u8 m853, m854, m855;
    u8 pad856[0x858 - 0x856];
    u8 m858;
    u8 pad859[0x85d - 0x859];
    u8 m85d;
    u8 pad85e[0x861 - 0x85e];
    u8 m861;
    u8 pad862[0x8ac - 0x862];
    u32 mFlags;         /* 8AC */
    u8 pad8b0[0x988 - 0x8b0];
    u8 mStep;           /* 988 */
};

struct Npc_00636CC4 : Npc {
    void setStep(u8 step);
    void updateLookAtState();
};

static void updatePlayerTarget(Npc* actor, Vec3& target) {
    Vec3 pos = *actor->func_00520FC0();
    Vec3 d = pos - actor->mPos;
    actor->mTargetAngle = func_004904CC(d.x, d.z);
    target.set(pos);
}

void Npc_00636CC4::setStep(u8 step) {
    mStep = step;
}
static void requestDefault(Npc* npc) {
    npc->request(npc->m854, -1);
}

void Npc_00636CC4::updateLookAtState() {
    if ((mFlags & 0x10) != 0 || m858 == 1) {
        if (mStep == 0)
            setStep(1);
    }
    switch (mStep) {
    case 0: {
        updatePlayerTarget(this, mLookAt);
        mLookAt.y += 1.0f;
        if (func_0058E2B8(Angle(angleDiff(mTargetAngle, mAngle))) <=
            ((mFlags & 1) ? 0x15555555u : 0x071C71C7u)) {
            m861 = 0;
        } else {
            requestDefault(this);
        }
        break;
    }
    case 1:
        request(m855, -1);
        break;
    case 2: {
        Link* link = &mLink;
        if (partnerValid(link)) {
            // Validation calls out through the handle. Read the current partner again.
            Link* partner = link->mPartner;
            if (partner != 0 && partner != link && func_00556068(partner) != 0)
                partner->setTarget(&mLookAt);
        }
        request(m853, -1);
        break;
    }
    }
    mVel.x = 0.0f;
    mVel.y = 0.0f;
    mVel.z = 0.0f;
    m85d = 1;
    finish();
}
