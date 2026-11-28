struct Item;
extern Item data_00714C98;

struct Reference {
    Item* item;
    explicit Reference(Item* initial) : item(initial) {}
};
#pragma arm section rwdata="InitPointers_00714C64"
Reference data_00714C64(&data_00714C98);
Reference data_00714C68(&data_00714C98);
#pragma arm section rwdata
