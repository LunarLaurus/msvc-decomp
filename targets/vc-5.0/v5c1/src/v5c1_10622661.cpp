// 0x10622661 OPEN flags=/O2 size=136
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_106226e9(void); };
struct S2 { int f0; int unk4[64]; };
struct S3 { virtual int vf0(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
extern int g_10654ddc;
extern int g_10654f20;
extern int g_10655064;
extern int g_106550a0;
extern S3 *g_106550cc;
extern int g_106579b4;
extern int g_10657e34;
extern int g_10657e38;
extern S4 *g_1065c048;
extern S5 *g_1065c070;
extern int g_1065d020;
extern int g_1065f31c;
extern int g_1065f574;
extern unsigned int g_1065f578;
extern int g_1065f57c;
extern int g_1065f580;
int fn_1060e799(int);
int fn_1061fc76(int);
int fn_106225e3(int, int, int);
int fn_10640c28(void);
int fn_10643f22(int);
int fn_106460be(int, int);
int fn_10646189(int, int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int ftell(int);
void fn_106441d6(void);

void fn_10622661(void)
{
    int v2;
    int v1;
    int v0;
    S2 loc260;

    if (g_10654ddc != 0) {
        if (g_10657e34 != 1) {
            if (g_10654f20 != 0) {
                goto L10639eed;
            }
            goto L10622675;
        }
L10639eed:
        if (g_106579b4 == 0) {
            g_106579b4 = fn_1060e799(0x8000);
        }
        if ((g_10657e38 = fflush(g_10655064)) == -1) {
            fn_10646189(0x58, 0x153, 0);
        }
        if ((g_10657e38 = fn_10640c28()) != 1) {
            fn_10646189(0x58, 0x153, 0);
        }
        g_1065f574 = fn_106225e3(g_10655064, g_106550a0, 0x7fffffff);
    }
L10622675:
    if (v0 = g_106579b4) {
        fn_1061fc76(v0);
    }
    if (g_1065c048 != 0) {
        if (g_10654f20) {
            g_10657e38 = v1 = ftell(g_106550a0);
            if (v1 == -1) {
                v1 = fn_10646189(0x57, 0x158, g_1065f31c);
            }
            g_1065f578 = v1;
            fn_10643f22((int)&g_1065f57c);
        }
        if (((S1 *)&g_1065c048)->fn_106226e9() && (!g_10654f20 || (g_1065c048->vf13((int)fn_106441d6) != 0))) {
            goto L1062269a;
        }
        fn_106460be(0x1d7, g_1065c048->vf3(&loc260));
    }
L1062269a:
    if (g_1065c070) {
        if (g_10654f20 != 0) {
            if (g_1065c048 == 0) {
                g_10657e38 = v2 = ftell(g_106550a0);
                if (v2 == -1) {
                    v2 = fn_10646189(0x57, 0x158, g_1065f31c);
                }
                g_1065f578 = v2;
            }
            fn_10643f22((int)&g_1065f580);
        }
        if (!g_106550cc->vf0() || !((S1 *)&g_1065c070)->fn_106226e9()) {
            goto L1063a088;
        }
        if (g_10654f20 != 0) {
            if (g_1065c070->vf13((int)fn_106441d6) != 0) {
                return;
            }
L1063a088:
            fn_106460be(0x1d7, g_1065c070->vf3(&loc260));
        }
    }
}
