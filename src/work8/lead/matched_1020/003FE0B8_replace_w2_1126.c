struct Reader;
struct ReaderVtbl { void *s0, *s4, *s8; int (*find)(struct Reader *, unsigned, int, int *); };
struct Reader { const struct ReaderVtbl *vt; };
extern int FUN_003fd738(unsigned, int, int);
unsigned FUN_003fe0b8(struct Reader *reader, unsigned ctx, int arg)
{
  int value = 0;
  int found = reader->vt->find(reader, 0x74696D67u, arg, &value);
  if (found != 0 && value != 0) {
    return FUN_003fd738(ctx, found, value) != 0;
  }
  return 0;
}
