// 0x00430943 MATCH flags=/O2 /Gr /Ow size=66
struct S1;
struct S1 { int f0; int f4; S1 *f8; };
extern S1 *g_00493118;
S1 *fn_00401000(int, int);

S1 *fn_00430943(int a, int b)
{
    S1 *v0;
    S1 *v1;

    v0 = g_00493118;
    if (v0) {
        v0->f4 = b;
        g_00493118 = v0->f8;
        v0->f0 = a;
        v0->f8 = 0;
        return v0;
    }
    v1 = fn_00401000(0, 0xc);
    v1->f0 = a;
    v1->f4 = b;
    v1->f8 = 0;
    return v1;
}
