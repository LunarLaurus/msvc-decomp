// 0x1044f2d2 OPEN flags=/O2 size=208
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_1044f3c6(void); };
struct S2 { int f0; int unk4[64]; };
struct S3 { virtual int vf0(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
extern int g_104c082c;
extern int g_104c0970;
extern int g_104c0ab8;
extern int g_104c0af4;
extern S3 *g_104c0b48;
extern int g_104c4eec;
extern int g_104c5384;
extern int g_104c5388;
extern int g_104c901c;
extern S4 *g_104cb030;
extern S5 *g_104cb050;
extern int g_104cd4cc;
extern int g_104cd824;
extern int g_104cd828;
extern int g_104cd82c;
extern int g_104cd830;
int fn_104233ba(int);
int fn_104233d7(int);
int fn_1043be36(int, int, int);
int fn_1044f3a2(int);
int fn_1048845d(void);
int fn_104918e0(int, int);
int fn_104919ab(int, int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int ftell(int);
void fn_1044f41f(void);

void fn_1044f2d2(void)
{
    int v1;
    int v3;
    S2 loc260;

    if (g_104c082c != 0) {
        if (g_104c5384 != 1) {
            if (g_104c0970 != 0) {
                goto L1047f366;
            }
            goto L1044f2e6;
        }
L1047f366:
        if (g_104c4eec == 0) {
            g_104c4eec = fn_104233ba(0x8000);
        }
        if ((g_104c5388 = fflush(g_104c0ab8)) == -1) {
            fn_104919ab(0x58, 0x153, 0);
        }
        if ((g_104c5388 = fn_1048845d()) != 1) {
            fn_104919ab(0x58, 0x153, 0);
        }
        g_104cd824 = fn_1043be36(g_104c0ab8, g_104c0af4, 0x7fffffff);
    }
L1044f2e6:
    if (g_104c4eec) {
        fn_104233d7(g_104c4eec);
    }
    if (g_104cb030 != 0) {
        if (g_104c0970 != 0) {
            g_104c5388 = v1 = ftell(g_104c0af4);
            if (v1 == -1) {
                v1 = fn_104919ab(0x57, 0x158, g_104cd4cc);
            }
            g_104cd828 = v1;
            fn_1044f3a2((int)&g_104cd82c);
        }
        if (((S1 *)&g_104cb030)->fn_1044f3c6() && (!g_104c0970 || (g_104cb030->vf13((int)fn_1044f41f) != 0))) {
            goto L1044f30b;
        }
        fn_104918e0(0x1d7, g_104cb030->vf3(&loc260));
    }
L1044f30b:
    if (!g_104cb050) {
        return;
    }
    if (g_104c0970) {
        if (g_104cb030 == 0) {
            g_104c5388 = v3 = ftell(g_104c0af4);
            if (v3 == -1) {
                v3 = fn_104919ab(0x57, 0x158, g_104cd4cc);
                goto L1044f343;
            }
L1044f343:
            g_104cd828 = v3;
        }
        fn_1044f3a2((int)&g_104cd830);
    }
    if (g_104c0b48->vf0() && ((S1 *)&g_104cb050)->fn_1044f3c6() && (!g_104c0970 || g_104cb050->vf13((int)fn_1044f41f))) {
        return;
    }
    fn_104918e0(0x1d7, g_104cb050->vf3(&loc260));
}
