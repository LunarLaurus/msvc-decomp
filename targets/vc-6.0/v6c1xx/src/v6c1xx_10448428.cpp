// 0x10448428 OPEN flags=/O2 size=337
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; char unk4; unsigned char f5_0 : 1; unsigned char f5_1 : 1; unsigned char f5_2 : 1; unsigned char f5_3 : 5; short unk6; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { char f0; char unk1; short unk2; S2 *f4; };
struct S3 { S4 *f0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
struct S5 { unsigned short f0; short unk2; int unk4; S7 *f8; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(S1 *); };
struct S7 { int unk0[9]; S8 *f24; };
struct S8 { int unk0[15]; unsigned char f3c_0 : 1; unsigned char f3c_1 : 7; };
extern S6 *g_104d13e0;
extern int g_104d1bc4;
extern int g_104d1bcc;
extern S1 *g_104d2160;
extern int g_104d21dc;
extern unsigned char g_104d21e0;
extern int g_104d21e4;
extern int g_104d21e8;
extern unsigned char g_104de28d;
extern int g_104de328;
extern int g_104e0a40;
extern int g_104e0a50;
extern int g_104e0a64;
extern S3 *g_104e0a68;
int fn_1040e3ae(S1 *);
int fn_10425e62(S4 *);
int fn_1043d6b5(S1 *);
int fn_10448579(S1 *);
int fn_10488c94(int, S4 *);

int fn_10448428(S1 *p1, char p2)
{
    int v0;
    S4 *v6;
    S2 *v2;
    int v1;

    if (p1) {
        g_104e0a64 = 0;
        g_104d21dc = -1;
        g_104e0a40 = 0;
        if (!p1->f5_0 || !p1->f5_2) {
            v1 = 0;
            goto L10448467;
        }
        v1 = 1;
L10448467:
        v2 = p1->f14;
        while ((bool)((*(unsigned short *)&v2->f0 >> 7) & 1)) {
            v2 = v2->f4;
        }
        g_104d21e0 = 0;
        g_104d21e4 = 0;
        g_104d21e8 = 0;
        g_104e0a50 = 0;
        fn_10448579(p1);
        g_104e0a68->f14 = 1;
        if ((p2 != 0) || (fn_1040e3ae(p1) != 0)) {
            fn_1043d6b5(p1);
            goto L104484c9;
        }
L104484c9:
        if ((bool)(((v6 = g_104e0a68->f0)->f14->f0 >> 9) & 1)) {
            if (v6->f14->f8->f24->f3c_0) {
                goto L104484e3;
            }
            fn_10488c94(0x228, v6);
            g_104e0a68->f14 |= 0x20;
        }
L104484e3:
        if (!((fn_10425e62(g_104e0a68->f0) == 0) && !v1)) {
            g_104e0a68->f14 |= 4;
        }
        if (g_104de28d != 0) {
            if ((g_104e0a68->f0->f20_0 < 4) || (g_104e0a68->f0->f20_0 > 6)) {
                goto L10448512;
            }
            g_104d1bc4 = v0 = g_104d1bc4 & -0x40001;
            return v0;
        }
L10448512:
        g_104d2160 = p1;
        if (g_104de328) {
            g_104d13e0->vf3();
            g_104d13e0->vf12(g_104d2160);
            g_104d1bcc |= 0x4000;
        }
    }
    g_104d1bc4 = v0 = g_104d1bc4 & -0x40001;
    return v0;
}
