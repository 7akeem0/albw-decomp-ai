#include "../../typed1/s3/matched/state_mgr.h"
struct Player { void func_003616D4(int, int); };
extern Player* data_0070FB60;
struct Dialog;
struct Manager {
    char padding0[0x130];
    Dialog* dialog;
    void func_005194D8();
    void func_0051C2F0();
};
extern Manager* data_007142C8;
struct Dialog {
    char padding0[0xc];
    StateMgr<Dialog> state;
};
struct Request {
    char padding0[0xd];
    bool first, second;
    char paddingF[0x69];
    unsigned char stage;
    char padding79[0x9f];
    signed char index0, index1, value0, value1;
    void func_0012C790();
    void func_001B6B38();
    void f_0045F574();
};
void Request::f_0045F574()
{
    if (first || second) {
        if (stage != 3) {
            Player* player = data_0070FB60;
            player->func_003616D4(value0, index0);
            player->func_003616D4(value1, index1);
            data_007142C8->dialog->state.changeState(2);
            data_007142C8->func_005194D8();
        }
        func_0012C790();
        data_007142C8->func_0051C2F0();
        func_001B6B38();
    }
}
template struct StateMgr<Dialog>;
