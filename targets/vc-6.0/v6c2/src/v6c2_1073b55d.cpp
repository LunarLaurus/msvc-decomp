// 0x1073b55d MATCH flags=/O2 /Gr /Ow size=66
struct S1;
struct S1 { int f0; int f4; S1 *f8; };
extern S1 *g_1079f164;
S1 *fn_10701011(int, int);

S1 *fn_1073b55d(int a, int b)
{
    S1 *v0;
    S1 *v1;

    v0 = g_1079f164;
    if (v0) {
        v0->f0 = a;
        v0->f4 = b;
        g_1079f164 = v0->f8;
        v0->f8 = 0;
        return v0;
    }
    v1 = fn_10701011(0, 0xc);
    v1->f0 = a;
    v1->f4 = b;
    v1->f8 = 0;
    return v1;
}
