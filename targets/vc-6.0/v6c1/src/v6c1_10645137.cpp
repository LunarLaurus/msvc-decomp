// 0x10645137 MATCH flags=/O2 size=547
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { char fn_1064d19f(void); };
struct S2 { int f0; int unk4[64]; };
struct S3 { virtual int vf0(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
extern int g_10652024;
extern int g_1065deec;
extern int g_1065e16c;
extern int g_1065e170;
extern int g_1065e174;
extern int g_1065e178;
extern S3 *g_106681c4;
extern int g_10669254;
extern int g_10669258;
extern unsigned char g_10669cb5;
extern int g_10669cb8;
extern int g_1066bcd4;
extern int g_1066bce0;
extern int g_1066c86c;
extern S4 *g_1066eb20;
extern S5 *g_1066eb40;
int fn_10604615(int);
int fn_10620854(int);
int fn_106324ef(void);
int fn_1063f2f2(int);
int fn_106414d1(int, int, int);
int fn_1064244b(int, int);
int fn_106424f2(int, int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int ftell(int);
void fn_1063f5a6(void);

void fn_10645137(void)
{
    int v1;
    int v3;
    S2 loc260;

    if (g_10669254) {
        if ((g_1066bcd4 != 1) && !g_10669cb5) {
            goto L106451ea;
        }
        if (g_1066bce0 == 0) {
            g_1066bce0 = fn_10604615(0x8000);
        }
        if ((g_1066c86c = fflush(g_10669258)) == -1) {
            fn_106424f2(0x58, 0x153, 0);
        }
        if ((g_1066c86c = 0xff & fn_106324ef()) != 1) {
            fn_106424f2(0x58, 0x153, 0);
        }
        g_1065e16c = fn_106414d1(g_10669258, g_10669cb8, 0x7fffffff);
    }
L106451ea:
    if (g_1066bce0) {
        fn_10620854(g_1066bce0);
    }
    if (g_1066eb20) {
        if (g_10669cb5) {
            g_1066c86c = v1 = ftell(g_10669cb8);
            if (v1 == -1) {
                v1 = fn_106424f2(0x57, 0x158, g_1065deec);
            }
            g_1065e170 = v1;
            fn_1063f2f2((int)&g_1065e174);
        }
        if (((S1 *)&g_1066eb20)->fn_1064d19f() && (!g_10669cb5 || (g_1066eb20->vf13((int)fn_1063f5a6) != 0))) {
            goto L1064529f;
        }
        fn_1064244b(0x1d7, g_1066eb20->vf3(&loc260));
    }
L1064529f:
    if (g_1066eb40) {
        if (g_10669cb5) {
            if (g_1066eb20 == 0) {
                g_1066c86c = v3 = ftell(g_10669cb8);
                if (v3 == -1) {
                    v3 = fn_106424f2(0x57, 0x158, g_1065deec);
                }
                g_1065e170 = v3;
            }
            fn_1063f2f2((int)&g_1065e178);
        }
        if (!(!(!g_106681c4->vf0() || !((S1 *)&g_1066eb40)->fn_1064d19f()) && (!g_10669cb5 || (g_1066eb40->vf13((int)fn_1063f5a6) != 0)))) {
            fn_1064244b(0x1d7, g_1066eb40->vf3(&loc260));
        }
    }
}
