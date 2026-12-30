// 0x00401f91 MATCH flags=/O1 /MD size=33
struct Item { Item *next; int flags; };

extern "C" Item *fn_00401f91(Item **list, Item *item)
{
    Item *p;

    while (*list) {
        if (*list == item) {
            p = *list;
            *list = p->next;
            p->next = 0;
            return p;
        }
        list = &(*list)->next;
    }
    return 0;
}
