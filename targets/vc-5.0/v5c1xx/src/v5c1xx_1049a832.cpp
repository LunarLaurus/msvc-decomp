// 0x1049a832 MATCH flags=/O2 size=76
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1049a87e(S3 *, int); };
struct S2 { int fn_1041d738(void); };
struct S3 { int unk0; int unk4; int f8; };
extern S1 *g_104c6520;
extern int g_104c6524;

int fn_1049a832(S3 *a, int b)
{
    S1 *v0;

    if (a->f8 != 3) {
        v0 = g_104c6520;
        g_104c6520 = (S1 *)((char *)g_104c6520 + 0x4c);
        if (((int)v0 + 0x4c) > (unsigned int)g_104c6524) {
            ((S2 *)&g_104c6520)->fn_1041d738();
        }
        return (v0) ? v0->fn_1049a87e(a, b) : 0;
    }
    return 0;
}
