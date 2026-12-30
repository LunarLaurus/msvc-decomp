// 0x10485091 MATCH flags=/O2 size=71
struct S1;
struct S2;
struct S1 { int unk0; S1 *f4; S1 *f8; };
struct S2 { int fn_10406c22(void); };
extern S1 *g_104e45f0;
extern int g_104e45f4;

S1 *fn_10485091(S1 *a, S1 *b)
{
    S1 *v0;
    S1 *v1;

    v0 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0xc);
    if ((unsigned int)((int)v0 + 0xc) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    if (!a) {
        v1 = v0;
    } else {
        v1 = a;
    }
    v0->f4 = v1;
    if (b) {
        v0->f8 = b;
        return v0;
    }
    v0->f8 = v0;
    return v0;
}
