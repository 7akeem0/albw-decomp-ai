struct Slot { char prefix[0xbc]; bool registered; };
extern "C" Slot *data_00714E58;
extern "C" void func_004A07BC(Slot *slot)
{
    if (!data_00714E58) {
        data_00714E58 = slot;
        slot->registered = true;
    }
}
