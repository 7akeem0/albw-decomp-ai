typedef unsigned int u32; typedef unsigned char u8;
struct Node_0057EA74;
struct Link { u8 pad[0x10]; Node_0057EA74* target; };
struct Node_0057EA74 { u8 pad[0x14]; Link* a; Link* b; u8 pad2[0x20]; u32 val; void set(u32 v); void setAll(u32 v); };
void Node_0057EA74::set(u32 v) { val = v; }
void Node_0057EA74::setAll(u32 v) {
  set(v);
  if (a && a->target) a->target->setAll(v);
  if (b && b->target) b->target->setAll(v);
}
