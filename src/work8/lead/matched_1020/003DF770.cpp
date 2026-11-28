typedef unsigned u32;
typedef unsigned short u16;
typedef unsigned char u8;
struct Node { u32 flags; u8 pad[0x38]; u16 h3c, h3e; };
struct Ent { u8 pad[0x131a]; u16 flags; };
extern "C" u32 func_0010AA9C();
u32 func_003DF770(Ent* self, u32 idx, u16 a2, u16 a3) {
  if (!func_0010AA9C()) return 0;
  Node* o = *(Node**)((u8*)self + (self->flags & 1) * 0x60 + idx * 4 + 0x10b0);
  o->h3c = a2;
  o->h3e = a3;
  o->flags |= 0x800000;
  return 1;
}
