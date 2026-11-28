struct Matrix34 {
    float elements[3][4];

    void setRotation(unsigned x, unsigned y, unsigned z);
    void setProduct(const Matrix34& left, const Matrix34& right);
};

struct PoseData {
    unsigned char unknown00[0x14];
    Matrix34* matrices;
};

struct Model {
    unsigned char unknown00[0x24];
    PoseData* pose;

    void readMatrix(int index, Matrix34& dest) const;
    void writeMatrix(int index, const Matrix34& source);
};

struct Actor {
    unsigned char unknown00[0x40c];
    Model* model;
};

struct RotationCallback_00367188 {
    virtual int apply(void*, int index);

    Actor* actor;
    unsigned char unknown08[4];
    unsigned angle;
};

extern "C" const Matrix34 zeroMatrix_007A96C0;
extern "C" void func_00491E80(Matrix34* dest, unsigned x, unsigned y, unsigned z);
extern "C" void func_001119F4(Matrix34* dest, const Matrix34* source);
extern "C" void func_001157FC(Matrix34* dest, const Matrix34* left, const Matrix34* right);
extern "C" void func_001151EC(Matrix34* dest, const Matrix34* source);

int RotationCallback_00367188::apply(void*, int index)
{
    Matrix34 rotation;
    func_001119F4(&rotation, &zeroMatrix_007A96C0);
    rotation.setRotation(0, 0, angle);

    Model* model = actor->model;
    Matrix34 transform;
    model->readMatrix(index, transform);
    transform.setProduct(transform, rotation);
    model->writeMatrix(index, transform);
    return 0;
}

inline void Matrix34::setRotation(unsigned x, unsigned y, unsigned z)
{
    func_00491E80(this, x, y, z);
}

inline void Model::readMatrix(int index, Matrix34& dest) const
{
    func_001119F4(&dest, &pose->matrices[index]);
}

inline void Matrix34::setProduct(const Matrix34& left, const Matrix34& right)
{
    func_001157FC(this, &left, &right);
}

inline void Model::writeMatrix(int index, const Matrix34& source)
{
    func_001151EC(&pose->matrices[index], &source);
}
