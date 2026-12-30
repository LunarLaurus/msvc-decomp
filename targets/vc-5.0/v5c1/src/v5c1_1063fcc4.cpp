// 0x1063fcc4 MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; unsigned char f1_0 : 6; unsigned char f1_6 : 1; unsigned char f1_7 : 1; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(S2 *); };
extern S2 *g_10653bd8;
extern S3 *g_1065e3cc;
extern int g_10662990[];
int fn_1063f950(S1 *, S2 *);

void fn_1063fcc4(S1 *p1, S2 *p2)
{
    if (g_10662990[p2->f0] != 0) {
        goto L1063fce6;
    }
    if (g_10653bd8 == p2) {
        goto L1063fce6;
    }
    if (p2->f1_6) {
L1063fce6:
        p1->f0 = 0x14;
        return;
    }
    g_1065e3cc->vf20(p2);
    fn_1063f950(p1, p2);
}
