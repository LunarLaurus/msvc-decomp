// 0x104af76b MATCH flags=/O2 size=64
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { int f0; int f4; int f8; int fc; };
extern int g_104c6500;

S2 *fn_104af76b(int a, int b, int c, int d, int e)
{
    S1 *v1;
    S2 *v2;

    v1 = (S1 *)((e << 5) + ((int)((int)&g_104c6500)));
    v2 = v1->f0;
    v1->f0 = ((S2 *)((char *)v2 + 16));
    if ((unsigned int)(int)((S2 *)((char *)v2 + 16)) > (unsigned int)v1->f4) {
        v1->fn_1041d738();
    }
    v2->f0 = a;
    v2->f4 = b;
    v2->f8 = c;
    v2->fc = d;
    return v2;
}
