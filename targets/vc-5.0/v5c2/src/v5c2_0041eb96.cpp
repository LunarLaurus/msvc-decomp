// 0x0041eb96 MATCH flags=/O2 /Gr /Ow size=52
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; int fc; int f10; S2 *f14; };
struct S2 { S2 *f0; };
extern int g_00497d88;
S2 *fn_0041ebca(void);

S1 *fn_0041eb96(int p1, int p2)
{
    S1 *v0;
    S2 *v1;

    v0 = ((S1 * (*)(int, int))g_00497d88)(0x18, p2);
    v1 = fn_0041ebca();
    v1->f0 = v1;
    v0->f4 = p2;
    v0->f0 = p1;
    v0->f8 = 0;
    v0->fc = 0;
    v0->f14 = v1;
    v0->f10 = 0;
    return v0;
}
