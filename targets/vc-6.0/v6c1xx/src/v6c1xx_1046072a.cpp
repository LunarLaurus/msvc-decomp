// 0x1046072a MATCH flags=/O2 size=645
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; unsigned int f4; int f8; unsigned char fc; };
struct S2 { int fn_10406c22(void); };
struct S3 { unsigned char f0; };
struct S4 { int fn_10401bd0(void); };
struct S5 { int fn_1046061a(S1 *); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(int); };
extern int g_104bc184;
extern int g_104c05d0;
extern int g_104c05d2;
extern int g_104c05d4;
extern int g_104c05d6;
extern int g_104c05d8;
extern int g_104ca65c;
extern int g_104ca66a;
extern S5 *g_104d1444;
extern int g_104d4700;
extern S6 *g_104dce60;
extern int g_104de334;
extern int g_104ded78;
extern S1 *g_104e4550;
extern int g_104e4554;
int fn_1040e7e1(int, int);
int fn_10430e0c(int);
int fn_10433151(int, S3 *);
int fn_10454141(int, int);
int fn_1045eea1(int);
int fn_10488e20(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

void fn_1046072a(void)
{
    S1 *v1;
    int v3;
    int v6;
    int v5;

    if (g_104dce60->vf9(0x24) == 0) {
        fn_10488e20(0x49, (int)&g_104ca65c, 0xbec);
    }
    if (fn_10430e0c(0x76)) {
        if (g_104de334) {
            fwrite((int)&g_104c05d8, 1, 1, g_104ded78);
        }
        v1 = g_104e4550;
        g_104e4550 = (S1 *)((int)g_104e4550 + 0x10);
        if ((unsigned int)((int)v1 + 0x10) > g_104e4554) {
            ((S2 *)&g_104e4550)->fn_10406c22();
        }
        v1->f4 = fn_10433151(0, (S3 *)((int)v1 + 0xc));
        if (v1->f4 == 0) {
            fn_1040e7e1(1, 0x264);
            fn_1045eea1(((S4 *)&g_104d4700)->fn_10401bd0());
            return;
        }
        if (g_104de334) {
            fwrite(v3 = ((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_104c05d6 : (int)&g_104ca66a, 1, 1, g_104ded78);
            fwrite(v1->f4, strlen((const char *)v1->f4), 1, g_104ded78);
            fwrite(((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_104c05d4 : (int)&g_104ca66a, 1, 1, g_104ded78);
        }
        if (v5 = fn_10430e0c(0x37)) {
            if (g_104de334) {
                fwrite((int)&g_104c05d2, 1, 1, g_104ded78);
            }
            v1->f4 = fn_10454141(v1->f4, 0);
            v1->f8 = v6 = fn_10433151(0, (S3 *)((int)v1 + 0xd));
            if (v6 == 0) {
                fn_1040e7e1(1, 0x264);
                fn_1045eea1(((S4 *)&g_104d4700)->fn_10401bd0());
                return;
            }
            if (g_104de334) {
                fwrite(((S3 *)((int)v1 + 0xd))->f0 != 0 ? (int)&g_104c05d6 : (int)&g_104ca66a, 1, 1, g_104ded78);
                fwrite(v1->f8, strlen((const char *)v1->f8), 1, g_104ded78);
                fwrite(((S3 *)((int)v1 + 0xd))->f0 != 0 ? (int)&g_104c05d4 : (int)&g_104ca66a, 1, 1, g_104ded78);
            }
            if (fn_10430e0c(0x7e)) {
                if (g_104de334) {
                    fwrite((int)&g_104c05d0, 1, 1, g_104ded78);
                }
                if (v1->fc != ((S3 *)((int)v1 + 0xd))->f0) {
                    fn_1040e7e1(1, 0x264);
                    fn_1045eea1(((S4 *)&g_104d4700)->fn_10401bd0());
                    return;
                }
                v1->f8 = fn_10454141(v1->f8, 0);
                v5 = g_104d1444->fn_1046061a(v1);
            }
        }
    }
}
