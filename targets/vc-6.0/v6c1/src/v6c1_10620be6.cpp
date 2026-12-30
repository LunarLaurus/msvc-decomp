// 0x10620be6 OPEN flags=/O2 size=268
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; unsigned char f4_0 : 1; unsigned char f4_1 : 1; unsigned char f4_2 : 1; unsigned char f4_3 : 5; char unk5; short unk6; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { unsigned char f0; char unk1; short unk2; S2 *f4; };
struct S3 { S4 *f0; int unk4; int unk8; int unkc; unsigned char f10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(S1 *); };
extern S5 *g_1065d3c4;
extern int g_1065da14;
extern int g_1065da1c;
extern S1 *g_1065df70;
extern int g_1065dfcc;
extern unsigned char g_106691b9;
extern int g_10669254;
extern int g_1066b8ec;
extern int g_1066b8fc;
extern int g_1066b910;
extern S3 *g_1066b914;
int fn_1061cae0(S4 *);
int fn_10620cf2(S1 *);

int fn_10620be6(S1 *p1)
{
    int v3;
    int v1;
    S2 *v2;

    if (!p1) {
        goto L10620c98;
    }
    g_1066b910 = 0;
    g_1065dfcc = -1;
    g_1066b8ec = 0;
    if (!p1->f4_0 || !p1->f4_2) {
        goto L10620ca9;
    }
    for (v1 = 1; 1; v1 = 0) {
        v2 = p1->f14;
        while ((bool)((*(unsigned short *)&v2->f0 >> 7) & 1)) {
            v2 = v2->f4;
        }
        g_1066b8fc = 0;
        fn_10620cf2(p1);
        g_1066b914->f10 = 1;
        if (fn_1061cae0(g_1066b914->f0) != 0) {
            goto L10620c76;
        }
        if (v1) {
L10620c76:
            g_1066b914->f10 |= 4;
        }
        if (g_106691b9 != 0) {
            if ((g_1066b914->f0->f20_0 < 4) || (g_1066b914->f0->f20_0 > 6)) {
                goto L10620c89;
            }
            goto L10620c98;
        }
L10620c89:
        g_1065df70 = p1;
        if (g_10669254 != 0) {
            g_1065d3c4->vf3();
            g_1065d3c4->vf12(g_1065df70);
            g_1065da1c |= 0x4000;
        }
L10620c98:
        g_1065da14 = (v3 = g_1065da14) & -0x40001;
        return v3 & -0x40001;
L10620ca9:
        ;
    }
}
