// 0x1064c6e9 MATCH flags=/O2 size=76
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1064c83c(S3 *, int); };
struct S2 { int fn_10609883(void); };
struct S3 { int unk0; int unk4; int f8; };
extern S1 *g_10658fd0;
extern int g_10658fd4;

int fn_1064c6e9(S3 *a, int b)
{
    S1 *v0;

    if (a->f8 != 3) {
        v0 = g_10658fd0;
        g_10658fd0 = (S1 *)((char *)g_10658fd0 + 0x4c);
        if (((int)v0 + 0x4c) > (unsigned int)g_10658fd4) {
            ((S2 *)&g_10658fd0)->fn_10609883();
        }
        return v0 ? v0->fn_1064c83c(a, b) : 0;
    }
    return 0;
}
