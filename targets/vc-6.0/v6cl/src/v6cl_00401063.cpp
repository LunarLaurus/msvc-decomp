// 0x00401063 MATCH flags=/O1 /MD size=52
struct Item { Item *next; char *name; char *text; int index; short unk10; short unk12; };

extern "C" void *fn_00405f91(unsigned int);
extern "C" char *fn_00405fc1(const char *);

extern "C" Item *fn_00401063(const char *name, int index)
{
    Item *item = (Item *)fn_00405f91(sizeof(Item));
    item->index = index;
    item->unk10 = 1;
    item->name = item->text = fn_00405fc1(name);
    item->next = 0;
    item->unk12 = -1;
    return item;
}
