typedef unsigned int u32; typedef unsigned short u16; typedef signed char s8;
struct BitWord { u32 v; BitWord(u32 x):v(x){} void set(u32 mask){ *this = BitWord(v|mask); } };
struct Bits { BitWord words[3]; void set(u32 i); };
struct Mgr { char p[0x18]; s8 m18; };
struct Sub { char p[0x15c]; Bits bits; };
struct Hold { char p[0x40]; Sub* m40; };
struct Self { char p[0x5a]; u16 id; };
extern Mgr* data_00709DF8;
extern Hold* data_0070C8E0;
void func_0016E8A8(Self* self) {
  if ((u32)(data_00709DF8->m18 - 9) <= 12u) data_0070C8E0->m40->bits.set(self->id);
}
void Bits::set(u32 i){ words[i>>5].set(1u<<(i&31)); }
