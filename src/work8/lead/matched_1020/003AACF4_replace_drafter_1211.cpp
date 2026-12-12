typedef unsigned int u32;

struct String_006F5980 {
  virtual ~String_006F5980() {}
  virtual void assure() const;
  const char *text;

  explicit String_006F5980(const char *value) : text(value) {}
};

typedef String_006F5980 Text;

struct Animation {
  int func_00584C14(const Text &);
  void func_004CEA18(bool, int);
};

struct AnimHandle {
  Animation *p;
};

struct Actor {
  char prefix[0x41a];
  unsigned char active;
  char gap;
  AnimHandle animation;
};

extern u32 ro_006933F4;
unsigned func_00588BE4(void *);
void func_004CF478(void *, int, int);

extern "C" void func_003AACF4(Actor *actor, bool on)
{
  if (actor->active) {
    if (func_00588BE4(actor) == ro_006933F4) {
      actor->animation.p->func_004CEA18(
          on, actor->animation.p->func_00584C14(Text("SwitchOn")));
      actor->animation.p->func_004CEA18(
          !on, actor->animation.p->func_00584C14(Text("SwitchOff")));
    } else {
      actor->animation.p->func_004CEA18(
          on, actor->animation.p->func_00584C14(Text("Switch_on")));
      actor->animation.p->func_004CEA18(
          !on, actor->animation.p->func_00584C14(Text("Switch_off")));
    }
  } else {
    func_004CF478(actor->animation.p, !on, 0);
  }
}
