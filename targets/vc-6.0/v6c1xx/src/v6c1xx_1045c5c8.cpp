// 0x1045c5c8 MATCH flags=/O2 size=14
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; unsigned char f24_0 : 3; unsigned char f24_3 : 1; unsigned char f24_4 : 4; };
extern S1 *g_104d121c;

char fn_1045c5c8(void)
{
    return g_104d121c->f24_3;
}
