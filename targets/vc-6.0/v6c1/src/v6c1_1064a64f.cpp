// 0x1064a64f MATCH flags=/O2 size=76
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1064a872(S3 *, int); };
struct S2 { int fn_10601026(void); };
struct S3 { int unk0; int unk4; int f8; };
extern S1 *g_1066da34;
extern int g_1066da38;

int fn_1064a64f(S3 *a, int b)
{
    S1 *v0;

    if (a->f8 != 3) {
        v0 = g_1066da34;
        g_1066da34 = (S1 *)((char *)g_1066da34 + 0x4c);
        if (((int)v0 + 0x4c) > (unsigned int)g_1066da38) {
            ((S2 *)&g_1066da34)->fn_10601026();
        }
        return (v0) ? v0->fn_1064a872(a, b) : 0;
    }
    return 0;
}
