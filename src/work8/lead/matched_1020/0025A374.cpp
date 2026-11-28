#include "../../typed2/p4/matched/include/safe_string.h"

struct PlayerContext126 {
    char pad[0x44];
    void* player;
};
struct SoundManager;
struct SoundHandle { unsigned id; };
extern PlayerContext126* data_0070B728;
extern "C" SoundManager* data_00711F50;
extern "C" void func_002DF0B0(SoundManager*, const Name_006F5980&, int);
extern "C" void func_004E97BC(SoundManager*, const Name_006F5980&, SoundHandle*);
bool func_00540304(SoundManager*);

struct ForestSwordSound {
    char pad[0x54];
    unsigned playing;
    char pad58[0x20];
    SoundHandle handle;
    void update();
};

void ForestSwordSound::update() {
    PlayerContext126* context = data_0070B728;
    if (!context)
        return;

    if (!playing) {
        if (!context->player && !func_00540304(data_00711F50)) {
            func_004E97BC(data_00711F50, Name_006F5980("SE_ENV_FOREST_SWORD"), &handle);
            playing = 1;
        }
    } else if (context->player || func_00540304(data_00711F50)) {
        func_002DF0B0(data_00711F50, Name_006F5980("SE_ENV_FOREST_SWORD"), 0x78);
        playing = 0;
    }
}
