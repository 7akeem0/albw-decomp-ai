struct Actor;
struct Game { char pad[0x3dbbc]; char actors[16]; };
extern Game* data_00706E20;
extern "C" Actor* func_0052FBA0(void*, unsigned);
extern "C" int func_00588BE4(Actor*);
extern const int ro_0069315C, ro_00693114, ro_00693264, ro_00693268, ro_0069326C;
struct Contact { char padding[0x28]; unsigned handle; };
struct FilterState { char pad[0x9c]; int count; unsigned char blocked, overrideMode; };
struct Filter { char padding[0x400]; FilterState state; };
extern "C" bool func_0018E070(Filter* filter, const Contact& contact) {
    bool accept = false;
    const FilterState& state = filter->state;
    if (!state.blocked) accept = true;
    if (!state.overrideMode && filter->state.count <= 1)
        accept = true;
    if (!accept)
        return false;
    Actor* actor = func_0052FBA0(data_00706E20->actors, contact.handle);
    if (actor) {
        int id = func_00588BE4(actor);
        if (id == ro_0069315C || id == ro_00693114 || id == ro_00693264 ||
            id == ro_00693268 || id == ro_0069326C)
            return true;
    }
    return false;
}
