// 0x0044651e MATCH flags=/O2 /Gr /Ow size=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; };
struct S2 { S1 *f0; };
extern int g_00497d88;
extern int g_00497e80[];

S1 *fn_0044651e(int p1, int p2)
{
    S1 *v0;

    v0 = ((S1 * (*)(int, int))g_00497d88)(0xc, p2);
    v0->f0 = p1;
    v0->f4 = p2;
    v0->f8 = g_00497e80[p1 & 0x1f];
    ((S2 *)((p1 & 0x1f) * 4 + (int)&g_00497e80))->f0 = v0;
    return v0;
}
