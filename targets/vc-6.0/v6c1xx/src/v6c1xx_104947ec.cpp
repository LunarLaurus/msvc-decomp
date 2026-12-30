// 0x104947ec MATCH flags=/O2 size=76
struct S1;
struct S2;
struct S3;
struct S1 { int fn_10494913(S3 *, int); };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; int unk4; int f8; };
extern S1 *g_104e4570;
extern int g_104e4574;

int fn_104947ec(S3 *a, int b)
{
    S1 *v0;

    if (a->f8 != 3) {
        v0 = g_104e4570;
        g_104e4570 = (S1 *)((char *)g_104e4570 + 0x4c);
        if (((int)v0 + 0x4c) > (unsigned int)g_104e4574) {
            ((S2 *)&g_104e4570)->fn_10406c22();
        }
        return v0 ? v0->fn_10494913(a, b) : 0;
    }
    return 0;
}
