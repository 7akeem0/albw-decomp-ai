struct ListNode { ListNode *prev, *next; };
void func_0049F6DC(ListNode* self, ListNode* node) { ListNode* next = self->next; self->next = node; node->prev = self; node->next = next; if (next) next->prev = node; }
