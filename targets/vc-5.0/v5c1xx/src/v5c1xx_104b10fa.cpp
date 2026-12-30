// 0x104b10fa MATCH flags=/O2 size=51
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int f0; };
int fn_10410187(int, int, int);
int fn_104048df(int, int, int);

int fn_104b10fa(int a, int b, S1 *c)
{
    return fn_104048df(0x99, a, fn_10410187(0x3d, c->f4->f4->f8->f0, b));
}
