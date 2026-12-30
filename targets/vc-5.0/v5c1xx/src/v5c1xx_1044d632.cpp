// 0x1044d632 OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int f0; int f4; int f8; };
struct S2 { int fn_1041d738(void); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S5 *v3(int, int); S1 *fn_1044d632(S4 *a, int b); };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { S6 *fn_1040d2a9(int); };
struct S6 { int f0; };
extern S1 *g_104c65a0;
extern int g_104c65a4;
int fn_1040af46(int, S4 *, int);

S1 *S3::fn_1044d632(S4 *a, int b)
{
    S5 *v0;
    int v1;
    S1 *v2;
    int v3;
    S6 *v4;

    v0 = this->v3(a->f8, b);
    if (!v0) {
        v1 = fn_1040af46(0, a, 0);
        if (!v1) {
            return 0;
        }
        v2 = g_104c65a0;
        v3 = g_104c65a4;
        g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0xc);
        if ((unsigned int)((int)v2 + 0xc) > (unsigned int)v3) {
            ((S2 *)&g_104c65a0)->fn_1041d738();
        }
        if (v2) {
            v2->f0 = v1;
            v2->f4 = 0;
            v2->f8 = 0;
            return v2;
        }
        return 0;
    } else {
        v4 = v0->fn_1040d2a9(1);
        if (v4) {
            v1 = fn_1040af46(v4->f0, a, 0);
            if (!v1) {
                return 0;
            }
            v2 = g_104c65a0;
            v3 = g_104c65a4;
            g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0xc);
            if ((unsigned int)((int)v2 + 0xc) > (unsigned int)v3) {
                ((S2 *)&g_104c65a0)->fn_1041d738();
            }
            if (v2) {
                v2->f0 = v1;
                v2->f4 = 0;
                v2->f8 = 0;
                return v2;
            }
            return 0;
        } else {
            return 0;
        }
    }
}
