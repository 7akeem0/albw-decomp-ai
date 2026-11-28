// 0049F5A8: run a per-item routine (001DFE4C) on every item of an intrusive list, then finish with the next
// routine 0049F5FC on the list (clean-room from the disassembly; the final tail branch to the following
// function became a NOP at link time).
// List header: link prev +0 / next +4, count +8, offset of the link inside an item +0xC.
struct Link0049F5A8 {
    Link0049F5A8* prev;
    Link0049F5A8* next;
};

struct Item0049F5A8;
void func_001DFE4C(Item0049F5A8* item);

struct List0049F5A8 {
    Link0049F5A8 head;
    int count;
    int offset;
};
void func_0049F5FC(List0049F5A8* list);

void func_0049F5A8(List0049F5A8* list)
{
    if (list->count != 0) {
        int off = list->offset;
        Item0049F5A8* end = (Item0049F5A8*)((char*)&list->head - off);
        Item0049F5A8* it = (Item0049F5A8*)((char*)list->head.next - off);
        while (it != end) {
            func_001DFE4C(it);
            it = (Item0049F5A8*)((char*)((Link0049F5A8*)((char*)it + off))->next - off);
        }
    }
    func_0049F5FC(list);
}
