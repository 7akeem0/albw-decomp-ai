typedef struct Link {
    struct Link *prev;
    struct Link *next;
} Link;
void func_003E180C(Link **head)
{
    Link *it = *head;
    if (it) {
        do {
            Link *old = it;
            it = it->next;
            old->next = 0;
            old->prev = 0;
        } while (it);
        *head = 0;
    }
}
