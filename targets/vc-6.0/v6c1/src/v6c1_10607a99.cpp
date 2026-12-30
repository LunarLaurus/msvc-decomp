// 0x10607a99 OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int f0; unsigned int f4; };
struct S2 { int fn_10601026(void); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual S5 *v2(int); S1 *fn_10607a99(S4 *a); };
struct S4 { int f0; int fn_10607c68(int); };
struct S5 { int f0; };
extern S1 *g_1066da74;
extern int g_1066da78;

S1 *S3::fn_10607a99(S4 *a)
{
    int v42;
    S5 *v0;
    int v1;
    S1 *v2;

    v42 = a->f0;
    v0 = this->v2(v42);
    if (!v0) {
        return 0;
    }
    v1 = a->fn_10607c68(v0->f0);
    if (v1) {
        v2 = g_1066da74;
        g_1066da74 = (S1 *)((char *)g_1066da74 + 8);
        if (((int)v2 + 8) > (unsigned int)g_1066da78) {
            ((S2 *)&g_1066da74)->fn_10601026();
        }
        if (v2) {
            v2->f4 = 0;
            v2->f0 = v1;
            return v2;
        }
    }
    return 0;
}
