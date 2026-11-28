#include "../../tierD3/Togegoma.h"

u32 facingFrom(const Vec3& origin)
{
    return func_004D80EC(origin, *data_0070FB60->position, 0) + 0x80000000u;
}

bool Togegoma::func_00223FD0(int damage)
{
    recoil = 5.0f;
    if (cooldown)
        return false;
    cooldown = 25;
    heading = facingFrom(pose->position);
    hits += damage;
    if (hits >= 20) {
        cooldown = 30;
        func_0065E774(&state, 14);
    }
    return true;
}

extern Vec3 data_0074D398;

void Togegoma::func_0022469C()
{
    Vec3& target = destination;
    {
        Vec3 sum;
        func_00115C54(&sum, position, data_0074D398);
        target = sum;
    }
    movement.mode = 2;
    movement.target = &target;
    func_0036C42C(&movement);
}

extern const char data_0069AE70[];
extern const char data_0069AE68[];
extern const char data_0069AE60[];
extern const char data_0069AE58[];
extern const char data_0069AE50[];
extern const char data_0069AE48[];
extern const char data_0069AE40[];

void Togegoma::func_002251F4()
{
    bones[0] = func_00564A78(movement.model, data_0069AE70);
    bones[1] = func_00564A78(movement.model, data_0069AE68);
    bones[2] = func_00564A78(movement.model, data_0069AE60);
    bones[3] = func_00564A78(movement.model, data_0069AE58);
    bones[4] = func_00564A78(movement.model, data_0069AE50);
    bones[5] = func_00564A78(movement.model, data_0069AE48);
    bones[6] = func_00564A78(movement.model, data_0069AE40);
}

void fill(Vec3& v, float value)
{
    v.x = value;
    v.y = value;
    v.z = value;
}

void Togegoma::playEffect(const char* name)
{
    if (effects)
        func_004A1B9C(effects, name);
}

void Togegoma::func_00225784()
{
    primaryBinding.active = 1;
    func_0014F4EC(movement.model);
    fill(velocity, 0.0f);
    playEffect("ReactIceBreak");
    func_00150A84(this, "SE_EN_ICE_BREAK", 0);
}
