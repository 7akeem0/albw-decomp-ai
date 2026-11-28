struct Source {
    virtual unsigned select(int, unsigned char, int);
};
struct Registry;
extern Registry* data_00715210;
extern "C" unsigned func_0010983C(Registry*, unsigned);
extern "C" void func_002319B8(Source*);
struct ScopedSelection {
    unsigned previous;
    ScopedSelection(unsigned id)
    {
        if (id)
            previous = func_0010983C(data_00715210, id);
        else
            previous = 1;
    }
    ~ScopedSelection()
    {
        if (previous != 1)
            func_0010983C(data_00715210, previous);
    }
};
struct Receiver {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void apply(unsigned);
    char prefix[0x1ec - 4];
    Source* source;
    signed char first;
    unsigned char second;
    signed char third;
};
struct SelectionEvent { unsigned kind; };
extern "C" void func_003239D4(Receiver* self, const SelectionEvent* event)
{
    if (event->kind == 2) {
        Source* source = self->source;
        int first = self->first;
        unsigned char second = self->second;
        int third = self->third;
        unsigned id = source->select(first, second, third);
        ScopedSelection scope(id);
        self->apply(id);
        func_002319B8(self->source);
    }
}
