// 0x1042acaa MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S2 *f28; int f2c; int f30; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; short f14; };
extern int g_104cc5b4;

void fn_1042acaa(S1 *a, S2 *b, int c)
{
    a->f30 = ((int *)g_104cc5b4)[b->f14 + 1];
    a->f28 = b;
    a->f2c = c;
}
