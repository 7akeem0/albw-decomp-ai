struct Vec { float x,y,z; };
struct Matrix { float m[3][4]; };
struct Table { char pad[0x14]; Matrix* matrices; };
struct Skeleton { char pad[0x24]; Table* table; Matrix* matrix(unsigned i) const { return table->matrices+i; } };
struct Model { char pad[0x30]; unsigned char active; char gap[0x74-0x31]; Vec position; Matrix matrix; char rest[0x164-0xb0]; unsigned flags;
    Matrix* writable() { flags |= 0x40000000; return &matrix; }
};
extern void func_001151EC(Matrix*, const Matrix*);
extern void func_004CEAF0(Model*);
struct Position { char pad[0x48]; Vec value; };
struct Actor { char p0[0xc]; signed char state; char p1[0x2cc-0xd]; void* token;
    char p2[0x3d4-0x2d0]; float y; char p3[0x3e8-0x3d8]; unsigned direction;
    char p4[0x510-0x3ec]; Position* position; char p5[0x8d4-0x514]; Skeleton* skeleton;
    char p6[0x8f4-0x8d8]; unsigned index;
    Matrix* bone() const { return skeleton->matrix(index); }
};
struct Controller { unsigned control; Actor* actor; char pad[0x3c-8]; Model* first; Model* second; Model* third; };
void func_00386B28(Controller* self) {
    Model* model = self->first;
    Matrix* out = model->writable();
    func_001151EC(out, self->actor->bone());
    model = self->first;
    const Vec& source = self->actor->position->value;
    model->flags |= 0x40000000;
    model->position.x = source.x;
    model->position.y = source.y;
    model->position.z = source.z;
    func_004CEAF0(self->first);
    model = self->second;
    if (model->active) {
        out = model->writable();
        func_001151EC(out, self->actor->bone());
        func_004CEAF0(self->second);
    }
    model = self->third;
    if (model->active) {
        out = model->writable();
        func_001151EC(out, self->actor->bone());
        func_004CEAF0(self->third);
    }
}
