// 0x1040aac4 OPEN flags=/O2 size=122
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; char unk1; char unk2; unsigned char f3_0 : 1; unsigned char f3_1 : 7; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0[15]; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 1; unsigned char f3e_2 : 6; unsigned char f3f_0 : 7; unsigned char f3f_7 : 1; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(S2 *); };
extern unsigned char g_104bca94[];
extern S4 *g_104d13e0;
extern int g_104d1bc8;
extern S2 *g_104dcb90;
int fn_104074c7(S1 *, S2 *);

char fn_1040aac4(S1 *p1, S2 *p2)
{
    S3 *v2;
    char v3 = p2->f0;

    if (*(g_104bca94 + (v3 & 0x1f)) != 0) {
        p1->f0 = 0x14;
        return v3;
    }
    if ((g_104dcb90 == p2) || p2->f3_0) {
        goto L1046928e;
    }
    if ((v3 &= 0x1f) == 4) {
        if ((v2 = p2->f24)->f3e_1) {
            v3 = (int)v2;
            goto L1046928e;
        }
        if (!v2->f3f_7) {
            v3 = (int)v2;
            goto L1040aafa;
        }
        v3 = (int)v2;
L1046928e:
        p1->f0 = 0x14;
        return v3;
    }
L1040aafa:
    if (g_104d1bc8 & 0x10000000) {
        goto L1046928e;
    }
    g_104d13e0->vf25(p2);
    return fn_104074c7(p1, p2);
}
