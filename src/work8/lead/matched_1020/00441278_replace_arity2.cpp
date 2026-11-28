#include "../../../work7/gpt19/range.h"
struct M {u32 first;char pad[0xc];u8 flag;};struct S {char pad[0x74];M sub;};
extern u8 func_001788DC(u32, const void*);
void f_00441278(S* p, const void* vector){M* m=&p->sub;m->flag=func_001788DC(m->first, vector);}
