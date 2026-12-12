typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct GlobalTable;
extern "C" GlobalTable* data_0070FB60;
extern "C" u32 func_0055696C(GlobalTable*, u32);
struct Vec3 { float x,y,z; Vec3(float a,float b,float c):x(a),y(b),z(c){} };
struct Pane {
    char pad[0x48];
    float global[3][4];
    void setPosition(float x, float y) { func_003FFE6C(Vec3(x,y,0.0f)); }
    void func_003FFE6C(const Vec3&);
};
struct Layout { char pad[16]; Pane* root; };
struct Resource {
    Layout* layout;
    char pad[0x6c];
    u8 flags;
    void func_00167E04(Pane*, unsigned);
};
enum Playback { Normal = 0, Stopped = 2 };
struct Track {
    unsigned short mode;
    char pad[10];
    void func_002317C0(float);
    void func_00231448();
    void func_00231340();
    void func_002316CC(float);
    void func_00231524();
    void begin(Playback initial) { mode=initial; func_002317C0(1.0f); }
};
struct Cursor {
    char pad[0x1c];
    Resource* renderer;
    char pad20[0x18];
    Track normal, variant, other, glow, extra;
    Pane* marker;
    u8 kind, enabled;
    void func_001B6C2C();
    void func_0012C790();
    void show(float x, float y, u32 type, Playback playback) {
        func_001B6C2C();
        renderer->layout->root->setPosition(x,y);
        renderer->flags |= 2;
        kind = type;
        if (enabled && type != 3)
            glow.func_002317C0(1.0f);
        else {
            glow.func_00231448();
            renderer->func_00167E04(marker,0);
        }
        if (type == 3) {
            variant.func_00231448();
            if ((u8)normal.mode == Normal) normal.mode = Stopped;
            normal.func_002317C0(1.0f);
            normal.func_00231340();
        } else {
            if ((u8)normal.mode == Stopped) {
                normal.begin(playback);
            }
            variant.func_002316CC((float)type);
        }
    }
};
struct Button { char pad[0x50]; void func_0031BEC0(bool); };
template<u32 id>
static bool hasItem() {
    if (!data_0070FB60) return false;
    u32 count = func_0055696C(data_0070FB60, id);
    if (count) return true;
    return false;
}
struct Icon {
    char pad[13]; s8 mode; u8 state;
    char padF[13]; Resource* renderer;
    char pad20[0x1c]; s8 kind;
    char pad3D[0x3b]; Button button; Track anim;
    char padD4[13]; u8 enabled, pending, selected;
    u32 cursorType() const {
        if (enabled && kind != 2 && kind != 3) {
            if (hasItem<39>()) return 0;
            if (hasItem<12>()) return 2;
        }
        return 3;
    }
    bool visible() const { return mode || state; }
    void select(bool active) {
        if (!active) {
            selected = 0;
            return;
        }
        selected = 1;
        if (visible() && !kind) {
            anim.func_00231524();
            button.func_0031BEC0(true);
        }
    }
};
struct Focus {
    u32 type;
    Playback playback;
    explicit Focus(const Icon* icon) : type(icon->cursorType()), playback(Normal) {}
};
template<class T,int N> struct SafeArray { T items[N]; u32 size() const { return N; } T& operator[](int i) { if ((u32)i >= size()) return items[0]; return items[i]; } };
struct Owner {
    char pad[0x168]; SafeArray<Icon*,20> icons;
    char pad1b8[0x64]; Cursor cursor;
};
void func_0047A260(Owner* page, s8 index) {
    if ((u32)index < 20) {
        Icon*& icon=page->icons[index];
        Focus style(icon);
        const float (*matrix)[4] = icon->renderer->layout->root->global;
        float y = matrix[1][3] + 4.0f;
        page->cursor.show(matrix[0][3],y,style.type,style.playback);
        icon->select(true);
    } else {
        page->cursor.func_0012C790();
    }
}
