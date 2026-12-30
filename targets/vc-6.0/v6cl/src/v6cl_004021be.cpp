// 0x004021be MATCH flags=/O1 /MD size=34
struct Item { unsigned char kind; int unk4; int unk8; int unkc; int unk10; int unk14; };

extern "C" Item *fn_004014a5(int, int, int, int);

extern "C" void fn_004021be(Item *item)
{
    fn_004014a5(item->unkc, item->unk10, item->unk8, item->kind)->unk14 = item->unk14;
}
