// 0x1044d5f1 OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; unsigned int f4; int unk8; S2 *fc; };
struct S2 { int unk0; S5 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(S2 *); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };
struct S5 { int unk0; char f4; };
extern int g_104bd250;
extern int g_104d1228;
extern S3 *g_104d13e0;
extern S1 *g_104d1450;
extern S1 *g_104d1468;
extern S4 *g_104dce60;
extern int g_104de328;
extern int g_104e2808;
int fn_1040e7e1(int, int, S1 *, int);
int fn_10485e4d(int, int, int);

void fn_1044d5f1(void)
{
    S2 *v2;
    int v0;

    g_104dce60->vf7();
    if (!g_104d1228) {
        if (g_104e2808) {
            if ((v0 = fn_10485e4d(0xa, 0, g_104d1450->f4)) != 2) {
                if (v0 == 1) {
                    return;
                }
                goto L1044d606;
            }
            if (g_104e2808 == 2) {
                return;
            }
        }
        goto L1044d606;
    }
L1044d606:
    if (g_104d1450 == g_104d1468) {
        fn_1040e7e1(1, 0x75, g_104d1450, (int)&g_104bd250);
        return;
    }
    if (!(v2 = g_104d1450->fc)) {
        return;
    }
    if (v2->f4->f4 < -3) {
        goto L1045c875;
    }
    for (; ; fn_1040e7e1(1, 0x75, g_104d1450, (int)&g_104bd250)) {
        g_104d1450->fc = 0;
        if (g_104de328) {
            g_104d13e0->vf9(v2);
        }
        return;
L1045c875:
        ;
    }
}
