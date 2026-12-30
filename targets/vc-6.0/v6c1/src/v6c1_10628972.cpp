// 0x10628972 MATCH flags=/O2 size=11
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; unsigned char f24_0 : 1; unsigned char f24_1 : 7; };
extern S1 *g_1065d214;

char fn_10628972(void)
{
    return g_1065d214->f24_0;
}
