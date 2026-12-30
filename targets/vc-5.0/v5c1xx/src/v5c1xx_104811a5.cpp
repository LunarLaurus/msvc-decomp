// 0x104811a5 MATCH flags=/O2 size=654
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; int f8; int fc; };
struct S2 { int fn_1041d738(void); };
struct S3 { int f0; };
struct S4 { int fn_10408848(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(int); };
struct S6 { int fn_104810e6(S1 *); };
extern int g_104ba8f0;
extern int g_104c080c;
extern int g_104c0978;
extern S5 *g_104c0b48;
extern S1 *g_104c6500;
extern int g_104c6504;
extern int g_104c917c;
extern S6 *g_104cc444;
extern unsigned int g_104d9ee4;
extern int g_104d9ef2;
extern int g_104d9ef4;
extern int g_104d9ef6;
extern int g_104d9ef8;
extern int g_104d9efa;
extern int g_104d9efc;
int fn_1041fe48(short);
int fn_1042088a(int, int);
int fn_10423f81(int, S3 *);
unsigned int fn_1044ef1b(int, int);
int fn_104810a7(int);
int fn_10491a95(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, unsigned short, int, int);

void fn_104811a5(void)
{
    S1 *v1;
    int v5;
    int v6;

    if (g_104c0b48->vf9(0x24) == 0) {
        fn_10491a95(0x49, (int)&g_104d9ee4, 0xa6e);
    }
    if (fn_1041fe48(0x76)) {
        if (g_104c0978) {
            fwrite((int)&g_104d9efc, 1, 1, g_104c080c);
        }
        v1 = g_104c6500;
        g_104c6500 = (S1 *)((int)g_104c6500 + 0x14);
        if (((int)v1 + 0x14) > (unsigned int)g_104c6504) {
            ((S2 *)&g_104c6500)->fn_1041d738();
        }
        v1->f4 = fn_10423f81(0, (S3 *)((int)v1 + 0xc));
        if (v1->f4 == 0) {
            fn_1042088a(1, 0x264);
            fn_104810a7(((S4 *)&g_104ba8f0)->fn_10408848());
            return;
        }
        if (g_104c0978) {
            fwrite(((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_104d9efa : (int)&g_104d9ef8, 1, 1, g_104c080c);
            fwrite(v1->f4, strlen((const char *)v1->f4), 1, g_104c080c);
            fwrite(((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_104d9ef6 : (int)&g_104d9ef8, 1, 1, g_104c080c);
        }
        if (v5 = fn_1041fe48(0x37)) {
            if (g_104c0978) {
                fwrite((int)&g_104d9ef4, 1, 1, g_104c080c);
            }
            v1->f4 = fn_1044ef1b(v1->f4, 0);
            v1->f8 = v6 = fn_10423f81(0, (S3 *)((int)v1 + 0x10));
            if (v6 == 0) {
                fn_1042088a(1, 0x264);
                fn_104810a7(((S4 *)&g_104ba8f0)->fn_10408848());
                return;
            }
            if (g_104c0978) {
                fwrite(((S3 *)(0x10 + (int)v1))->f0 != 0 ? (int)&g_104d9efa : (int)&g_104d9ef8, 1, 1, g_104c080c);
                fwrite(v1->f8, strlen((const char *)v1->f8), 1, g_104c080c);
                fwrite(((S3 *)((int)v1 + 0x10))->f0 != 0 ? (int)&g_104d9ef6 : (int)&g_104d9ef8, 1, 1, g_104c080c);
            }
            if (fn_1041fe48(0x7e)) {
                if (g_104c0978) {
                    fwrite((int)&g_104d9ef2, 1, 1, g_104c080c);
                }
                if (v1->fc != ((S3 *)((int)v1 + 0x10))->f0) {
                    fn_1042088a(1, 0x264);
                    fn_104810a7(((S4 *)&g_104ba8f0)->fn_10408848());
                    return;
                }
                v1->f8 = fn_1044ef1b(v1->f8, 0);
                v5 = g_104cc444->fn_104810e6(v1);
            }
        }
    }
}
