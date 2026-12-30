// 0x10445b4d OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; S2 *fc; };
struct S2 { int unk0; S5 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(S2 *); };
struct S5 { int unk0; char f4; };
extern int g_104c082c;
extern S3 *g_104c0b48;
extern int g_104c5384;
extern unsigned int g_104cc22c;
extern S4 *g_104cc3e0;
extern S1 *g_104cc450;
extern S1 *g_104cc468;
extern int g_104d41f8;
int fn_1042088a(int, int, S1 *, int);
int fn_104904fa(int, int, int);

void fn_10445b4d(void)
{
    S2 *v2;
    int v0;

    g_104c0b48->vf7();
    if (!g_104cc22c && g_104c5384 && ((((v0 = fn_104904fa(0xa, 0, g_104cc450->f4)) == 2) && (g_104c5384 == v0)) || (v0 == 1))) {
        return;
    }
    if (g_104cc450 == g_104cc468) {
        fn_1042088a(1, 0x75, g_104cc450, (int)&g_104d41f8);
        return;
    }
    if (v2 = g_104cc450->fc) {
        if (v2->f4->f4 < -3) {
            fn_1042088a(1, 0x75, g_104cc450, (int)&g_104d41f8);
            goto L10445b89;
        }
L10445b89:
        g_104cc450->fc = 0;
        if (g_104c082c != 0) {
            g_104cc3e0->vf9(v2);
        }
    }
}
