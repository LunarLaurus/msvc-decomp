// 0x00401063 MATCH flags=/O1 /MD size=49
struct Item { Item *next; char *name; int index; short unk10; short unk12; };

extern "C" void *fn_00405495(unsigned int);
extern "C" char *fn_004054c5(const char *);

extern "C" Item *fn_00401063(const char *name, int index)
{
    Item *item = (Item *)fn_00405495(sizeof(Item));
    item->index = index;
    item->unk10 = 1;
    item->name = fn_004054c5(name);
    item->next = 0;
    item->unk12 = -1;
    return item;
}
