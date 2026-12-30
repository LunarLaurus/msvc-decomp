// 0x1060ffbc OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(void); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int f8; int unkc[10]; int f34; };
extern S1 *g_1065d3c4;
extern S2 *g_1065d3f8;
extern int g_1065d468;
extern int g_1065d490;
extern int g_1065da18;
extern unsigned char g_1065db4c;
extern unsigned char g_106691b9;
extern int g_10669250;
extern int g_10669254;
int fn_10636d8a(int);
int fn_1064244b(int);

int fn_1060ffbc(void)
{
    S2 *v0;

    if (!g_1065db4c) {
        if (fn_10636d8a((v0 = g_1065d3f8)->f8->f34) != 0) {
            goto L1060ffc9;
        }
        fn_1064244b(0x8a);
    }
L1060ffc9:
    if (g_1065d3f8->f8->f8 != g_1065d468) {
        if (g_10669254 != 0) {
            if (g_106691b9 != 0) {
                if (g_10669250 != 0) {
                    goto L10610007;
                }
                g_1065da18 |= 0x400;
                return g_1065d490;
            }
L10610007:
            g_1065d3c4->vf2();
        }
    }
    g_1065da18 |= 0x400;
    return g_1065d490;
}
