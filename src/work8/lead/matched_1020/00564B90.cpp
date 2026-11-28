struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };
struct VoiceTraits {
    VoiceTraits& operator=(const VoiceTraits&);
    unsigned char channel, priority, quality;
};
VoiceTraits& VoiceTraits::operator=(const VoiceTraits& copy) {
    channel = copy.channel;
    priority = copy.priority;
    quality = copy.quality;
    return *this;
}
struct Settings {
    char prefix[0x28];
    unsigned char kind;
    unsigned char flags;
    char reserved[2];
    VoiceTraits traits;
    Vec3 position;
    void func_00564B90(struct Target*, unsigned, int);
};
struct Parameters {
    float coefficients[0x204/4];
};
struct Voice {
    bool active;
    bool looping;
    VoiceTraits traits;
    char reserved[0x218-5];
    void func_003CC288(const Parameters&);
};
struct Target {
    char prefix[8];
    Voice* voices;
    char reserved[0x58-0xc];
    Vec2 limits;
};
extern "C" void func_003FBEE8(Parameters*, unsigned, int, float, float, float, float, float);
void Settings::func_00564B90(Target* target, unsigned channelIndex, int mode) {
    Voice& voice = target->voices[static_cast<unsigned short>(channelIndex)];
    Parameters parameters;
    func_003FBEE8(&parameters, kind, mode, position.x, position.y, position.z, target->limits.x, target->limits.y);
    voice.func_003CC288(parameters);
    voice.traits = traits;
    voice.active = true;
    voice.looping = flags & 1;
}
