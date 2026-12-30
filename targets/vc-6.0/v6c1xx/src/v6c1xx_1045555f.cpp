// 0x1045555f MATCH flags=/O2 size=94
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; unsigned char f4; unsigned char f5; short unk6; int f8; int fc; };
struct S2 { int f0; int f4; unsigned char f8; unsigned char f9_0 : 6; unsigned char f9_6 : 2; unsigned char fa; unsigned char fb; };
extern int g_104e6250;
extern int g_104e6274;
extern int g_104e6280;

S1 *fn_1045555f(int p1)
{
    S2 *v3;
    S1 *v2;

    g_104e6274 = 0;
    (v2 = (S1 *)(p1 * 16 + (int)&g_104e6280))->f4 = 0xf;
    v2->f5 = 0;
    v2->f0 = v3 = (S2 *)(p1 * 3 * 4 + (int)&g_104e6250);
    v3->f0 = 0;
    v2->f0->f4 = 0;
    v2->f0->f8 = 0;
    v2->f0->f9_0 = 0;
    v2->f0->fa = 0;
    v2->f0->fb = 0;
    v2->f0->f9_6 = 0;
    v2->f8 = 0;
    v2->fc = 0;
    return v2;
}
