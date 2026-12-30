// 0x1042e127 OPEN flags=/O2 size=293
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S7 *f20; };
struct S2 { int unk0; char unk4; unsigned char f5_0 : 1; unsigned char f5_1 : 1; unsigned char f5_2 : 1; unsigned char f5_3 : 5; };
struct S3 { S6 *f0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(S2 *); };
struct S5 { int unk0; int unk4; short f8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; S5 *f10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
struct S7 { int unk0[15]; unsigned char f3c; };
extern int g_104c082c;
extern unsigned char g_104c0adc;
extern int g_104c30b0;
extern int g_104c30bc;
extern S3 *g_104c30c0;
extern S2 *g_104c30d0;
extern int g_104c30d4;
extern S4 *g_104cc3e0;
extern int g_104cc5b4;
extern int g_104ccf74;
extern int g_104ccf7c;
extern S2 *g_104cd598;
extern int g_104cd5f0;
extern int g_104cd5f4;
extern int g_104cd5f8;
extern int g_104cd5fc;
char fn_10406784(S5 *);
int fn_104072be(S2 *);
int fn_1041c040(S6 *);
int fn_1042d730(S2 *);
int fn_10442fae(S2 *);
int fn_104918e0(int, S6 *);

void fn_1042e127(S2 *p1, int p2)
{
    int v0;

    if (!p1) {
        g_104ccf74 &= -0x40001;
        return;
    }
    g_104c30bc = 0;
    g_104cd5f0 = -1;
    g_104c30d4 = 0;
    if (!p1->f5_0 || !p1->f5_2) {
        goto L1042e21e;
    }
    for (v0 = 1;;) {
        g_104c30d0 = p1;
        g_104cd5f4 = 0;
        g_104cd5f8 = 0;
        g_104cd5fc = 0;
        g_104c30b0 = 0;
        fn_1042d730(p1);
        g_104c30c0->f14 = 1;
        if ((p2 != 0) || (fn_104072be(p1) != 0)) {
            goto L1046abc4;
        }
L1042e1b3:
        if (fn_10406784(g_104c30c0->f0->f10) & -0x80) {
            if (((S1 *)((int *)g_104cc5b4)[g_104c30c0->f0->f10->f8 + 1])->f20->f3c & 1) {
                goto L1042e1cb;
            }
            fn_104918e0(0x228, g_104c30c0->f0);
            g_104c30c0->f14 |= 0x20;
        }
L1042e1cb:
        if (fn_1041c040(g_104c30c0->f0) != 0) {
            goto L1042e1e3;
        }
        if (v0) {
L1042e1e3:
            g_104c30c0->f14 |= 4;
        }
        if (g_104c0adc != 0) {
            if ((g_104c30c0->f0->f1c_0 < 4) || (g_104c30c0->f0->f1c_0 > 6)) {
                goto L1042e1f8;
            }
            goto L1042e20b;
        }
L1042e1f8:
        g_104cd598 = p1;
        if (g_104c082c != 0) {
            g_104cc3e0->vf3();
            g_104cc3e0->vf12(g_104cd598);
            g_104ccf7c |= 0x4000;
        }
L1042e20b:
        g_104ccf74 &= -0x40001;
        return;
L1042e21e:
        v0 = 0;
    }
L1046abc4:
    fn_10442fae(p1);
    goto L1042e1b3;
}
