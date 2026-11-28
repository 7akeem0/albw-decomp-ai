struct Matrix { float m[3][4]; };
struct Table { char pad[0x14]; Matrix* matrices; };
struct Skeleton { char pad[0x24]; Table* table; };
struct Model { char pad[0x30]; unsigned char active; char gap[0x74-0x31]; float position[3]; Matrix matrix; char rest[0x164-0xb0]; unsigned flags;
    Matrix* writable() { flags |= 0x40000000; return &matrix; }
};
extern void func_001151EC(Matrix*, const Matrix*);
extern void func_004CEAF0(Model*);
struct Actor {
    char beforeSkeleton[0x8d4];
    Skeleton* skeleton;
    char beforeIndex[0x8f4 - 0x8d8];
    unsigned index;
    Matrix* bone() const { return &skeleton->table->matrices[index]; }
};
struct Controller { unsigned control; Actor* actor; char pad[0x34-8]; Model* first; Model* second; unsigned char choice;
    Model* selected() { return choice==1 ? second : first; } };
extern void func_003AB994(Controller*, Model*);
extern void func_003AB8DC(Controller*, Model*);
void func_003833F8(Controller* self) {
    func_003AB994(self, self->selected());
    func_003AB8DC(self, self->selected());
    Model* model = self->selected();
    Matrix* out = model->writable();
    func_001151EC(out, self->actor->bone());
    func_004CEAF0(model);
}
