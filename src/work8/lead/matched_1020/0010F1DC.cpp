struct ListNode { ListNode *prev, *next; };
void func_0010F1DC(ListNode* self, ListNode* node) { ListNode* prev = self->prev; self->prev = node; node->next = self; node->prev = prev; if (prev) prev->next = node; }
