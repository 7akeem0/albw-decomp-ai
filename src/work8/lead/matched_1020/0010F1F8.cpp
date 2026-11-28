struct ListNode {ListNode *prev,*next;};
void func_0010F1F8(ListNode* self) {if(self->prev) self->prev->next=self->next; if(self->next) self->next->prev=self->prev; self->next=0; self->prev=0;}
