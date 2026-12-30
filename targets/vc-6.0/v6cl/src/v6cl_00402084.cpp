// 0x00402084 MATCH flags=/O1 /MD size=36
struct Item { int unk0; Item *next; };

extern "C" Item *fn_00402084(Item **list, Item *item)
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
