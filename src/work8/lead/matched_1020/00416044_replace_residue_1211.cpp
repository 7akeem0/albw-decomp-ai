struct Manager {
    char prefix[0x184];
    unsigned stamp;
};
struct Voice;
struct Command {
    unsigned header;
    unsigned char opcode;
    char beforeStamp[7];
    unsigned stamp;
    void* channel;
    unsigned char result;
};
static void copyStamp(Command* command, Manager* manager) { command->stamp = manager->stamp; }
struct Entry;
struct PlaybackParameters { unsigned values[8]; };

extern "C" Manager* func_00412F58();
extern "C" Command* func_00412A3C(Manager*, int);
extern "C" void func_00412C68(Manager*, Command*);
extern "C" Entry* func_00412C8C(Manager*, int);
unsigned char func_00416204(Voice*, Command*, const PlaybackParameters&, unsigned, unsigned);
unsigned char func_004169CC(Voice*, Command*, const PlaybackParameters&, unsigned, unsigned);

struct Voice {
    char pad[0x10];
    void* channel;
    char pad14[8];
    unsigned char mode;
    char pad1d[0x55 - 0x1d];
    bool inactive;
};

struct PlaybackRequest {
    char gap[0x1c];
    PlaybackParameters parameters;
    unsigned offset;
    unsigned count;
    Voice* voice;

    void submit();
};

void PlaybackRequest::submit() {
    const PlaybackParameters& configuration = parameters;
    Voice* target = voice;
    const unsigned start = offset;
    const unsigned length = count;
    if (target->inactive)
        return;

    Manager* manager = func_00412F58();
    Command* command = func_00412A3C(manager, 0x14);
    copyStamp(command, manager);
    command->opcode = 0x29;
    unsigned char result;
    switch (target->mode) {
    case 0:
        result = func_00416204(target, command, configuration, start, length);
        break;
    case 1:
        result = func_004169CC(target, command, configuration, start, length);
        break;
    default:
        result = 0;
        break;
    }
    command->result = result;
    command->channel = target->channel;
    func_00412C68(manager, command);
    func_00412C8C(manager, 1);
}


