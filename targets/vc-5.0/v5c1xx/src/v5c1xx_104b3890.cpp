// 0x104b3890 MATCH flags=/O2 size=57
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { int f0; int f4; int f8; };
extern int g_104c6500;

S2 *fn_104b3890(int a, int b, int c, int d)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;

    v0 = d << 5;
    v1 = (S1 *)(v0 + ((int)((int)&g_104c6500)));
    v2 = v1->f0;
    v3 = (S2 *)((char *)v2 + 16);
    v1->f0 = v3;
    if ((unsigned int)(int)v3 > (unsigned int)v1->f4) {
        v1->fn_1041d738();
    }
    v2->f0 = a;
    v2->f4 = b;
    v2->f8 = c;
    return v2;
}
