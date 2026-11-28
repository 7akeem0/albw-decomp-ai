typedef void (*Notify)(unsigned, unsigned, unsigned, void *);
extern Notify data_00714824;
typedef struct {
    void *first, *second;
    unsigned reserved[3], code;
    int type;
} State;
typedef struct { unsigned id, reserved; State *state; } Context;

void func_001061F0(Context *ctx)
{
    State *s = ctx->state;
    switch (s->type) {
    case 0x2010000:
        break;
    case 0x2020000:
    case 0x2030000:
        if (s->first && data_00714824)
            data_00714824(s->code, 0x102, ctx->id, s->first);
        break;
    case 0x1010000:
        if (s->second && data_00714824)
            data_00714824(0x10000, 0x102, ctx->id, s->second);
        break;
    case 0x1020000:
    case 0x1030000:
        if (s->first && data_00714824)
            data_00714824(s->code, 0x102, ctx->id, s->first);
        if (s->second && data_00714824)
            data_00714824(0x10000, 0x102, ctx->id, s->second);
        break;
    }
    s->first = 0;
    s->second = 0;
}
