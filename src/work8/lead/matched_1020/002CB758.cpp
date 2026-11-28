struct Matrix34 {
    float elements[3][4];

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
    unsigned char unknown00[0x7a0];
    Model* model;
    char unknown7a4[0x8ac-0x7a4];
    unsigned flags;
};

struct RotationCallback_002CB758 {
    virtual int apply(void*, int index);

    Actor* actor;
    int firstIndex, secondIndex;
    unsigned firstA, firstB, secondB;
};

extern "C" void func_001119F4(Matrix34* dest, const Matrix34* source);
extern "C" void func_001157FC(Matrix34* dest, const Matrix34* left, const Matrix34* right);
extern "C" void func_001151EC(Matrix34* dest, const Matrix34* source);

struct Vector3 { float x, y, z; };
extern "C" void func_00491938(Matrix34*, unsigned, unsigned, unsigned);
extern "C" void func_004D7EB0(Matrix34*, unsigned, unsigned, const Vector3*);
static void setRotation(unsigned b, unsigned a, Matrix34& rotation)
{
    func_00491938(&rotation, b, 0, a);
}

int RotationCallback_002CB758::apply(void*, int index)
{
    Matrix34 rotation;
    if (index == firstIndex || (index == secondIndex && secondIndex != 0xffff)) {
        unsigned a = index == firstIndex ? firstA : 0;
        unsigned b = index == firstIndex ? firstB : secondB;
        if (actor->flags & 0x80) {
            setRotation(b, a, rotation);
        } else {
            Vector3 origin;
            origin.x = 0.0f;
            origin.y = 0.0f;
            origin.z = 0.0f;
            func_004D7EB0(&rotation, a, b, &origin);
        }

        Model* model = actor->model;
        Matrix34 transform;
        model->readMatrix(index, transform);
        transform.setProduct(transform, rotation);
        model->writeMatrix(index, transform);
    }
    return 0;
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
