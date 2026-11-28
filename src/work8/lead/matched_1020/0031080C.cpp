struct Matrix34 { float elements[3][4]; };
struct PoseData { unsigned char unknown00[0x14]; Matrix34* matrices; };
struct Model {
    unsigned char unknown00[0x24];
    PoseData* pose;
    void readMatrix(int index, Matrix34& dest) const;
};
extern "C" void func_001151EC(struct Matrix34* dest, const struct Matrix34* source);
struct Part {
    unsigned char pad00[0x80];
    Matrix34 matrix;
    unsigned char pad0b0[0x164 - 0xb0];
    unsigned flags;
    void setMatrix(const Matrix34& source) { flags |= 0x40000000; func_001151EC(&matrix, &source); }
};
struct Parts {
    Part* items[18];
    Part*& at(unsigned i) { return i < 18 ? items[i] : items[0]; }
};
struct Actor {
    unsigned char pad000[0x7a0];
    Model* model;
    unsigned char pad7a4[0xa7c - 0x7a4];
    Parts parts;
    Part* selected;
    int selectedIndex;
    void func_0031080C();
};
extern "C" {
    void func_001119F4(Matrix34* dest, const Matrix34* source);
    void func_004CEAF0(Part*);
    void func_004CF478(Part*, int, int);
}
void Model::readMatrix(int index, Matrix34& dest) const
{
    func_001119F4(&dest, &pose->matrices[index]);
}

void Actor::func_0031080C() {
    for (int i = 0; i < 18; i++) {
        if (selected == parts.at(i))
            func_004CF478(parts.at(i), 1, 0);
        else
            func_004CF478(parts.at(i), 0, 0);
    }
    if (selected) {
        Matrix34 m;
        model->readMatrix(selectedIndex, m);
        selected->setMatrix(m);
        func_004CEAF0(selected);
    }
}
