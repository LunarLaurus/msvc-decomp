// 0x1043a032 MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S2 *f28; int f2c; int f30; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; };
extern int g_104d15c0;

S1 *fn_1043a032(S1 *a, S2 *b, int c)
{
    a->f30 = ((int *)g_104d15c0)[b->f18 + 1];
    a->f28 = b;
    a->f2c = c;
    return a;
}
