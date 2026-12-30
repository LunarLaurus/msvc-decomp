// 0x1078294c MATCH flags=/O2 /Gr /Ow size=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; };
struct S2 { S1 *f0; };
extern int g_107996d4;
extern int g_107996d8[];

S1 *fn_1078294c(int p1, int p2)
{
    S1 *v0;

    v0 = ((S1 * (*)(int, int))g_107996d4)(0xc, p2);
    v0->f4 = p1;
    v0->f8 = p2;
    v0->f0 = g_107996d8[p1 & 0x3f];
    ((S2 *)((p1 & 0x3f) * 4 + (int)&g_107996d8))->f0 = v0;
    return v0;
}
