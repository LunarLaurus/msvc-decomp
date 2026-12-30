// 0x1045535c OPEN flags=/O2 size=202
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S2 *fn_10401bd0(void); };
struct S2 { char f0; char unk1; short unk2; int unk4; S4 *f8; };
struct S3 { int unk0; int unk4; unsigned char f8_0 : 1; unsigned char f8_1 : 7; };
struct S4 { int unk0; int f4; };
struct S5 { char f0; char f1; short unk2; int f4; S6 *f8; int fn_1046118f(void); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual int vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S7 { S8 *f0; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S2 *); };
extern int g_104c7130;
extern S6 *g_104d13e0;
extern int g_104d1bcc;
extern int g_104d2104;
extern S5 *g_104d46a8;
extern int g_104d4700;
extern S7 *g_104d4704;
extern unsigned int g_104de328;
extern int g_104de3d0;
int fn_1040e7e1(int, int);
int fn_1040e7e1(int, int, int);
S2 *fn_10430e0c(int);
S3 *fn_1044e50f(void);
int fn_10455426(int);
int fn_1045eea1(S2 *);
void fn_1045548e(void);

void fn_1045535c(void)
{
    int v6;
    char v3;
    S5 *v2;
    S3 *v8;
    S2 *v7;
    char v1;
    S2 *v5;
    S2 *v0;

    if ((v1 = (v0 = ((S1 *)&g_104d4700)->fn_10401bd0())->f0) != 0x37) {
        if (v1 != 0x7e) {
            g_104d4704->f0->vf2(v0);
            fn_10430e0c(0x37);
        }
        return;
    }
    if (v8 = fn_1044e50f()) {
        v3 = v8->f8_0;
        if ((v5 = ((S1 *)&g_104d4700)->fn_10401bd0())->f0 != 0x37) {
            if (v5->f0 != 0x7e) {
                g_104d4704->f0->vf2(v5);
                fn_10430e0c(0x7e);
                return;
            }
            v2 = g_104d46a8;
            if ((g_104d2104 != -1) || (g_104de3d0 != 0)) {
                fn_1040e7e1(1, 0xb1);
                return;
            }
            if (v2->f0 != v3) {
                if (v3 == 0) {
                    if (g_104de328) {
                        g_104d13e0->vf4();
                    }
                    v2->fn_1046118f();
                    return;
                }
                if (g_104de328 == 0) {
                    fn_1040e7e1(1, 0xaf);
                    return;
                }
                if (--v2->f4 == 0) {
                    g_104d13e0 = v2->f8;
                    v2->f0 = 1;
                }
                if (g_104de328) {
                    g_104d13e0->vf6();
                    return;
                }
            }
            return;
        }
        if (v7 = fn_10430e0c(6)) {
            if (strcmp((char *)(v6 = v7->f8->f4), (char *)&g_104c7130) == 0) {
                if ((v5 = ((S1 *)&g_104d4700)->fn_10401bd0())->f0 != 0x37) {
                    if (v5->f0 == 0x7e) {
                        if (v3) {
                            g_104d1bcc &= -0x8001;
                            return;
                        }
                        g_104d1bcc |= 0x8000;
                    } else {
                        g_104d4704->f0->vf2(v5);
                        fn_10430e0c(0x7e);
                    }
                    return;
                }
                g_104d46a8->f1 = v3;
                fn_10455426((int)fn_1045548e);
                fn_10430e0c(0x7e);
            } else {
                g_104d4704->f0->vf2(v7);
                fn_10430e0c(0x7e);
                fn_1040e7e1(1, 0xb0, v6);
                fn_1045eea1(v7);
            }
        }
        return;
    }
}
