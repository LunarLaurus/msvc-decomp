// 0x00402069 MATCH flags=/O1 /MD size=27
struct Item { int unk0; Item *next; };

extern "C" void fn_00402039(Item *);

extern "C" void fn_00402069(Item *item)
{
    Item *next;

    while (item) {
        next = item->next;
        fn_00402039(item);
        item = next;
    }
}
