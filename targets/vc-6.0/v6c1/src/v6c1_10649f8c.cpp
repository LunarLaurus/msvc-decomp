// 0x10649f8c MATCH flags=/O2 size=66
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; S1 *f4; };
struct S2 { int fn_10601026(void); };
struct S3 { char f0; };
extern S1 *g_10668130;
extern S1 *g_1066da14;
extern int g_1066da18;

S3 *fn_10649f8c(S3 *a)
{
    S1 *v0;

    v0 = g_1066da14;
    g_1066da14 = (S1 *)((char *)g_1066da14 + 8);
    if ((unsigned int)((int)v0 + 8) > (unsigned int)g_1066da18) {
        ((S2 *)&g_1066da14)->fn_10601026();
    }
    v0->f0 = a;
    v0->f4 = g_10668130;
    g_10668130 = v0;
    a->f0 |= 0x20;
    return a;
}
