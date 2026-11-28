typedef struct { char pad[0x1C]; unsigned generation; } Effect;
extern void func_00110848(Effect*);
typedef struct { Effect* effect; unsigned id; } Handle;
extern Handle func_004A1B9C(unsigned, const char*);
unsigned func_00339B54(unsigned actor, unsigned state)
{
  Handle next;
  const char* name;
  Handle* handle;
  Effect* effect;
  unsigned generation, savedGeneration;
  if (state != 0) {
    return 1;
  }
  name = "Notice";
  handle = (Handle*)((char*)actor + 0x98C);
  if (*(unsigned *)((char *)actor + 0x344) != 0) {
    effect = handle->effect;
    if (effect != 0) {
      generation = effect->generation;
      savedGeneration = handle->id;
      if (generation == savedGeneration) {
        func_00110848(effect);
      }
    }
    next = func_004A1B9C(*(unsigned *)((char *)actor + 0x344), name);
    *handle = next;
  } else {
    handle->effect = 0;
    handle->id = 0;
  }
  return 1;
}
