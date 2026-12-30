// 0x00401e1b MATCH flags=/O1 /MD size=26
struct Item { Item *next; };

extern "C" void fn_00401e35(Item *);

extern "C" void fn_00401e1b(Item *item)
{
    Item *next;

    while (item) {
        next = item->next;
        fn_00401e35(item);
        item = next;
    }
}
