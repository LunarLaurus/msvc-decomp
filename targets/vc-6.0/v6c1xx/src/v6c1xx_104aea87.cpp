// 0x104aea87 MATCH flags=/O2 size=64
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { int f0; int f4; int f8; int fc; };
extern int g_104e4550;

S2 *fn_104aea87(int a, int b, int c, int d, int e)
{
    S1 *v1;
    S2 *v2;

    v1 = (S1 *)((e << 5) + ((int)((int)&g_104e4550)));
    v2 = v1->f0;
    v1->f0 = ((S2 *)((char *)v2 + 16));
    if ((unsigned int)(int)((S2 *)((char *)v2 + 16)) > v1->f4) {
        v1->fn_10406c22();
    }
    v2->f0 = a;
    v2->f4 = b;
    v2->f8 = c;
    v2->fc = d;
    return v2;
}
