// carbon_rules sweep: 005808BC 5/9 -> 7/9; axes: U[f_005808BC source->prior @0]
typedef unsigned long long u64;
extern __svc(0x28) u64 systemTick();
void f_005808BC(u64* out,const u64* prior) { const u64* source=prior;u64* dest=out;*dest=systemTick()-*prior; }
