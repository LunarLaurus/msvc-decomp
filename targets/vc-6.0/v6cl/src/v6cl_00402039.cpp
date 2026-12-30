// 0x00402039 MATCH flags=/O1 /MD size=48
struct Item { int unk0; Item *next; void *unk8; void *unkc; void *unk10; };

extern "C" Item *g_0040b6f4;
extern "C" void fn_00405fae(void *);

extern "C" void fn_00402039(Item *item)
{
    fn_00405fae(item->unk10);
    fn_00405fae(item->unkc);
    fn_00405fae(item->unk8);
    item->next = g_0040b6f4;
    g_0040b6f4 = item;
}
