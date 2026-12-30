// 0x104b2e12 MATCH flags=/O2 size=72
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; char f20; char unk21; short unk22; int unk24; int unk28; int f2c; };
struct S2 { int f0; int f4; };
extern int g_104d14b4;
int fn_1040f558(S1 *, int);
int fn_1040682d(int);

void fn_104b2e12(S1 *a, S2 *b)
{
    int v0;

    v0 = a->f14;
    a->f14 = g_104d14b4;
    a->f1 &= -4;
    a->f20 = (a->f20 & (-8)) ^ 2;
    a->f2c = b->f4;
    fn_1040682d(fn_1040f558(a, b->f0));
    a->f14 = v0;
}
