struct Actor { char unknown[0x488]; unsigned char state; };
struct Entry { Actor* actor; };
struct Manager {
    char unknown[0x3dbc0];
    Entry* first;
    unsigned unknown3dbc4;
    Entry* end;
};
extern Manager* data_00706E20;
extern const unsigned ro_00693220;
extern "C" Entry* func_005841A8(Manager*, unsigned, Entry*);
struct Owner {
    char unknown[0x99c];
    bool found;
    bool func_00285AA4();
};
bool Owner::func_00285AA4() {
    Manager* manager = data_00706E20;
    unsigned type = ro_00693220;
    Entry* it = func_005841A8(manager, type, manager->first);
    Entry* end = data_00706E20->end;
    for (; it != end; it = func_005841A8(data_00706E20, ro_00693220, it + 1)) {
        if (it->actor && it->actor->state == 4) {
            found = true;
            return true;
        }
    }
    return false;
}
