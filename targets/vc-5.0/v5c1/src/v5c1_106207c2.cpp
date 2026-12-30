// 0x106207c2 OPEN flags=/O2 size=199
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; unsigned char f4_0 : 1; unsigned char f4_1 : 1; unsigned char f4_2 : 1; unsigned char f4_3 : 5; };
struct S2 { S4 *f0; int unk4; int unk8; int unkc; unsigned char f10; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(S1 *); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
extern int g_10654ddc;
extern unsigned char g_1065508c;
extern int g_10657558;
extern int g_10657564;
extern S2 *g_10657568;
extern S1 *g_10657574;
extern int g_10657578;
extern S3 *g_1065e3cc;
extern int g_1065eddc;
extern int g_1065ede4;
extern S1 *g_1065f3b0;
extern int g_1065f3ec;
int fn_1061e086(S4 *);
int fn_10620889(S1 *);

void fn_106207c2(S1 *p1)
{
    int v0;

    if (!p1) {
        g_1065eddc &= -0x40001;
        return;
    }
    g_10657564 = 0;
    g_1065f3ec = -1;
    g_10657578 = 0;
    if (!p1->f4_0 || !p1->f4_2) {
        goto L10620870;
    }
    for (v0 = 1; 1; v0 = 0) {
        g_10657574 = p1;
        g_10657558 = 0;
        fn_10620889(p1);
        g_10657568->f10 = 1;
        if (!((fn_1061e086(g_10657568->f0) == 0) && !v0)) {
            g_10657568->f10 |= 4;
        }
        if (g_1065508c != 0) {
            if ((g_10657568->f0->f1c_0 < 4) || (g_10657568->f0->f1c_0 > 6)) {
                goto L1062084b;
            }
            goto L1062085e;
        }
L1062084b:
        g_1065f3b0 = p1;
        if (g_10654ddc != 0) {
            g_1065e3cc->vf3();
            g_1065e3cc->vf12(g_1065f3b0);
            g_1065ede4 |= 0x4000;
        }
L1062085e:
        g_1065eddc &= -0x40001;
        return;
L10620870:
        ;
    }
}
