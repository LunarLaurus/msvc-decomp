// 0x00401e35 MATCH flags=/O1 /MD size=47
struct Item { Item *next; int flags; void *unk8; void *unkc; void *unk10; };

extern "C" Item *g_00409674;
extern "C" void fn_004054b2(void *);

extern "C" void fn_00401e35(Item *item)
{
    fn_004054b2(item->unk10);
    fn_004054b2(item->unkc);
    fn_004054b2(item->unk8);
    item->next = g_00409674;
    g_00409674 = item;
}
