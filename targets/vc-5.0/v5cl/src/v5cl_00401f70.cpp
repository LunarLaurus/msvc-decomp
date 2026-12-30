// 0x00401f70 MATCH flags=/O1 /MD size=33
struct Item { int unk0; int kind; int unk8; int unkc; int unk10; int unk14; };

extern "C" Item *fn_00401392(int, int, int, int);

extern "C" void fn_00401f70(Item *item)
{
    fn_00401392(item->unkc, item->unk10, item->unk8, item->kind)->unk14 = item->unk14;
}
