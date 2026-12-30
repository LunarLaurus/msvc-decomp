// 0x1043442d OPEN flags=/O2 size=130
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int f0; unsigned int f4; int f8; };
struct S2 { int fn_10406c22(void); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S5 *v3(int, int); S1 *fn_1043442d(S4 *a, int b); };
struct S4 { int f0; int fn_104048de(int); };
struct S5 { S6 *fn_10408715(int); };
struct S6 { int f0; };
extern S1 *g_104e45f0;
extern int g_104e45f4;

S1 *S3::fn_1043442d(S4 *a, int b)
{
    S1 *v93;
    int v55;
    S5 *v0;
    S1 *v5;
    S6 *v3;
    int v4;
    int v1;

    v55 = a->f0;
    v0 = this->v3(v55, b);
    if (v0) {
        goto L10434461;
    }
    v1 = a->fn_104048de(0);
    if (!(v1)) {
        do {
            return 0;
L10434461:
            v3 = v0->fn_10408715(1);
            if (!v3) {
                return 0;
            }
            v4 = a->fn_104048de(v3->f0);
        } while (!v4);
        v5 = g_104e45f0;
        g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0xc);
        if (!((int)((int)v5 + 0xc) > (unsigned int)g_104e45f4)) {
L1043449b:
            if (!v5) {
                return 0;
            }
            v5->f0 = v4;
            v5->f4 = 0;
            v5->f8 = 0;
            return v5;
        }
        ((S2 *)&g_104e45f0)->fn_10406c22();
        goto L1043449b;
    }
    v93 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0xc);
    if (!(((int)v93 + 0xc) <= (unsigned int)g_104e45f4)) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    if (v93) {
        v93->f4 = 0;
        v93->f0 = v1;
        v93->f8 = 0;
        return v93;
    }
    return 0;
}
