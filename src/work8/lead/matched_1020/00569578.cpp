struct Material;
struct ShaderBinary;
struct ShaderSetup;
struct Model;

struct Binding {
    Model* model;
    const ShaderBinary* binary;
};

struct Program {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void setup(void* code, ShaderSetup* options, unsigned short flags);
    char reserved[0x18];
    Binding* bindings;
    unsigned short count;
    unsigned short capacity;
};

struct Model {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual int materialCount();
    virtual Material* material(unsigned index);
};

extern "C" Program* func_00404550(void* allocator);
extern "C" bool func_003FE664(Program*, Material*, const ShaderBinary*);

struct ProgramRecipe {
    char reserved00[4];
    void* code;
    char reserved08[8];
    const ShaderBinary* defaultBinary;
    const ShaderBinary* materialBinaries[9];
    unsigned short flags;
    unsigned char materialCount;

    Program* instantiate(void* allocator, Model* model, ShaderSetup* options) const;
};

Program* ProgramRecipe::instantiate(void* allocator, Model* model, ShaderSetup* options) const {
    Program* program = func_00404550(allocator);
    program->setup(code, options, flags);
    const ShaderBinary* binary = defaultBinary;
    if (binary) {
        const unsigned used = program->count;
        if (used < program->capacity) {
            Binding& binding = program->bindings[used];
            program->count = used + 1;
            binding.binary = binary;
            binding.model = model;
        }
    }
    const int modelCount = model->materialCount();
    const unsigned count = static_cast<unsigned char>(modelCount < materialCount ? modelCount : materialCount);
    for (unsigned index = 0; index < count; ++index) {
        if (materialBinaries[index])
            func_003FE664(program, model->material(index), materialBinaries[index]);
    }
    return program;
}

