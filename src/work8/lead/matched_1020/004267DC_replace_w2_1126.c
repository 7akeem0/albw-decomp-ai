struct TextBuffer;
struct Inventory;
extern struct Inventory *data_0070FB60;
extern unsigned func_0055696C(struct Inventory *, unsigned);
extern void func_004994B0(struct TextBuffer *, const char *, ...);

void func_004267DC(struct TextBuffer *out, unsigned item)
{
    switch (item) {
    case 0:
        func_004994B0(out, "cl_name_sword");
        return;
    case 1:
        func_004994B0(out, "cl_name_masterswordLv1");
        return;
    case 2:
        func_004994B0(out, "cl_name_masterswordLv2");
        return;
    case 3:
        func_004994B0(out, "cl_name_masterswordLv3");
        return;
    case 4:
        func_004994B0(out, "cl_name_clothesLv2");
        return;
    case 5:
        func_004994B0(out, "cl_name_clothesLv3");
        return;
    case 6:
        func_004994B0(out, "cl_name_clothesLv4");
        return;
    case 7:
        func_004994B0(out, "cl_name_shieldLv1");
        return;
    case 8:
        func_004994B0(out, "cl_name_shieldLv2");
        return;
    case 9:
        func_004994B0(out, "cl_name_emptyBracelet");
        return;
    case 10:
        func_004994B0(out, "cl_name_bracelet");
        return;
    case 11:
        func_004994B0(out, "cl_name_powerglovesLv1");
        return;
    case 12:
        func_004994B0(out, "cl_name_powerglovesLv2");
        return;
    case 13:
        func_004994B0(out, "cl_name_pegasus");
        return;
    case 14:
        func_004994B0(out, "cl_name_stonebeauty");
        return;
    case 15:
        func_004994B0(out, "cl_name_web");
        return;
    case 16:
        func_004994B0(out, "cl_name_beebadge");
        return;
    case 17:
        func_004994B0(out, "cl_name_ganbari_power_up");
        return;
    case 20:
        if (func_0055696C(data_0070FB60, 26))
            func_004994B0(out, "cl_name_courage");
        else
            func_004994B0(out, "cl_name_charm");
        return;
    case 19:
        func_004994B0(out, "cl_name_wisdom");
        return;
    case 18:
        func_004994B0(out, "cl_name_power");
        return;
    case 21:
    case 22:
    case 23:
    case 24:
        func_004994B0(out, "cl_name_heartpiece");
        return;
    case 25:
        func_004994B0(out, "cl_name_rupee");
        return;
    case 26:
        func_004994B0(out, "cl_name_kinsta");
        return;
    case 27:
        func_004994B0(out, "cl_name_liver_blue");
        return;
    case 28:
        func_004994B0(out, "cl_name_liver_purple");
        return;
    case 29:
        func_004994B0(out, "cl_name_liver_yellow");
        return;
    case 30:
        func_004994B0(out, "cl_name_ore");
        return;
    case 31:
        func_004994B0(out, "cl_name_painting_inpa");
        return;
    case 32:
        func_004994B0(out, "cl_name_painting_blacksmithKid");
        return;
    case 33:
        func_004994B0(out, "cl_name_painting_maple");
        return;
    case 34:
        func_004994B0(out, "cl_name_painting_sahaspupil");
        return;
    case 35:
        func_004994B0(out, "cl_name_painting_prestgirl");
        return;
    case 36:
        func_004994B0(out, "cl_name_painting_zora");
        return;
    case 37:
        func_004994B0(out, "cl_name_painting_miner");
        return;
    default:
        func_004994B0(out, "");
        return;
    }
}
