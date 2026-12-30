// 0x1063cd53 MATCH flags=/O2 size=654
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; unsigned int f4; int f8; unsigned int fc; };
struct S2 { int fn_10609883(void); };
struct S3 { int f0; };
struct S4 { int fn_10602e2d(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(int); };
struct S6 { int fn_1063cc94(S1 *); };
extern int g_106518b8;
extern int g_10654dbc;
extern int g_10654f28;
extern S5 *g_106550cc;
extern S1 *g_10658fb0;
extern int g_10658fb4;
extern int g_1065d150;
extern S6 *g_1065e414;
extern int g_106610f0;
extern int g_106610fe;
extern int g_10661100;
extern int g_10661102;
extern int g_10661104;
extern int g_10661106;
extern int g_10661108;
int fn_1060553c(int);
int fn_1060865b(unsigned char, int);
int fn_1060b1e2(int, S3 *);
int fn_106221ca(int, int);
int fn_1063cc55(int);
int fn_10646273(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, unsigned int, int, int);

void fn_1063cd53(void)
{
    int v6;
    int v2;
    int v5;
    S1 *v1;

    if (g_106550cc->vf9(0x24) == 0) {
        fn_10646273(0x49, (int)&g_106610f0, 0xa6e);
    }
    if (fn_1060553c(0x76)) {
        if (g_10654f28) {
            fwrite((int)&g_10661108, 1, 1, g_10654dbc);
        }
        v1 = g_10658fb0;
        if ((int)(g_10658fb0 = (S1 *)((int)g_10658fb0 + 0x14)) > (unsigned int)g_10658fb4) {
            ((S2 *)&g_10658fb0)->fn_10609883();
        }
        v1->f4 = v2 = fn_1060b1e2(0, (S3 *)((int)v1 + 0xc));
        if (v2 == 0) {
            fn_1060865b(1, 0x264);
            fn_1063cc55(((S4 *)&g_106518b8)->fn_10602e2d());
            return;
        }
        if (g_10654f28) {
            fwrite(((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_10661106 : (int)&g_10661104, 1, 1, g_10654dbc);
            fwrite(v1->f4, strlen((const char *)v1->f4), 1, g_10654dbc);
            fwrite(((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_10661102 : (int)&g_10661104, 1, 1, g_10654dbc);
        }
        if (v5 = fn_1060553c(0x37)) {
            if (g_10654f28) {
                fwrite((int)&g_10661100, 1, 1, g_10654dbc);
            }
            v1->f4 = fn_106221ca(v1->f4, 0);
            v1->f8 = v6 = fn_1060b1e2(0, (S3 *)((int)v1 + 0x10));
            if (v6 == 0) {
                fn_1060865b(1, 0x264);
                fn_1063cc55(((S4 *)&g_106518b8)->fn_10602e2d());
                return;
            }
            if (g_10654f28) {
                fwrite(((S3 *)((int)v1 + 0x10))->f0 != 0 ? (int)&g_10661106 : (int)&g_10661104, 1, 1, g_10654dbc);
                fwrite(v1->f8, strlen((const char *)v1->f8), 1, g_10654dbc);
                fwrite(((S3 *)((int)v1 + 0x10))->f0 != 0 ? (int)&g_10661102 : (int)&g_10661104, 1, 1, g_10654dbc);
            }
            if (fn_1060553c(0x7e)) {
                if (g_10654f28) {
                    fwrite((int)&g_106610fe, 1, 1, g_10654dbc);
                }
                if (v1->fc != ((S3 *)((int)v1 + 0x10))->f0) {
                    fn_1060865b(1, 0x264);
                    fn_1063cc55(((S4 *)&g_106518b8)->fn_10602e2d());
                    return;
                }
                v1->f8 = fn_106221ca(v1->f8, 0);
                v5 = g_1065e414->fn_1063cc94(v1);
            }
        }
    }
}
