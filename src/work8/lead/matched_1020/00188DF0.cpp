#include "../../tierD3/Bomb.h"

void Bomb::func_00188DF0()
{
    primaryBinding.active = 1;
    secondaryBinding.active = 1;
    func_004CF478(model, false, 0);
    func_00151148(attachment, false);
    enabled = 0;
    if (func_00588BE4(this) == data_0069321C)
        func_00150A84(this, "SE_BombIce_EXPLOSION", 0);
    else if (level == 3)
        func_00150A84(this, "SE_BombS_EXPLOSION_Lv2", 0);
    else
        func_00150A84(this, "SE_BombS_EXPLOSION", 0);
    statusFlags |= 2;
}
