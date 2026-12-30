// 0x1047b419 MATCH flags=/O2 size=50
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { int f0; int f4; };
extern int g_104e4550;

S2 *fn_1047b419(int a, int b, int c)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;

    v0 = c << 5;
    v1 = (S1 *)(v0 + ((int)((int)&g_104e4550)));
    v2 = v1->f0;
    v3 = (S2 *)((char *)v2 + 8);
    v1->f0 = v3;
    if ((unsigned int)(int)v3 > (unsigned int)v1->f4) {
        v1->fn_10406c22();
    }
    v2->f0 = a;
    v2->f4 = b;
    return v2;
}
