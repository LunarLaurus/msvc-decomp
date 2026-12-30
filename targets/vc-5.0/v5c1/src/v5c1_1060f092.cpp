// 0x1060f092 OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(void); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int f8; int unkc[9]; int f30; };
extern int g_10654ddc;
extern int g_10654de8;
extern unsigned char g_1065508c;
extern S1 *g_1065e3cc;
extern S2 *g_1065e400;
extern int g_1065e468;
extern int g_1065e490;
extern int g_1065ede0;
extern int g_1065eefc;
int fn_10641ebb(int);
int fn_106460be(int);

int fn_1060f092(void)
{
    if (!g_1065eefc) {
        if (fn_10641ebb(g_1065e400->f8->f30) != 0) {
            goto L1060f09f;
        }
        fn_106460be(0x8a);
    }
L1060f09f:
    if ((g_1065e400->f8->f8 != g_1065e468) && (g_10654ddc != 0)) {
        if (g_1065508c && !g_10654de8) {
            g_1065ede0 |= 0x400;
            return g_1065e490;
        }
        g_1065e3cc->vf2();
    }
    g_1065ede0 |= 0x400;
    return g_1065e490;
}
