// 0x10704187 MATCH flags=/O2 /Gr /Ow size=39
struct S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };

int fn_10704187(S1 *a, int b, int c, int d)
{
    a->f10 = b;
    a->f0 = 0;
    a->f14 = c;
    a->f18 = d;
    a->f4 = 0;
    a->f8 = 0;
    a->fc = 0;
    a->f1c = 0;
    a->f20 = 0;
    return 0;
}
