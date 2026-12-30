// 0x104278e0 OPEN flags=/O2 size=133
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_10403c30(int); };
struct S2 { unsigned short f0; short unk2; unsigned int f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(void); };
extern int g_104d1228;
extern unsigned char g_104d13c4;
extern int g_104d13d8;
extern S3 *g_104d13e0;
extern int g_104d1cdc;
extern int g_104d1ce8;
extern int g_104d4700;
extern unsigned short g_104dc870;
extern int g_104dcb88;
S3 *fn_104011f5(void);
S3 *fn_1042e2bd(void);

void __stdcall fn_104278e0(char p1)
{
    int v0;
    int v1;
    S2 *v2;
    S3 *v4;
    S3 *v5;

    if (!g_104d1228) {
        if (g_104d13c4 == 0) {
            if (g_104d1ce8 == (v1 = g_104d4700)) {
                v2 = (S2 *)&g_104d1ce8;
            } else {
                v2 = ((S1 *)&g_104d1cdc)->fn_10403c30(v1);
                v1 = g_104d4700;
            }
        } else if (g_104d1ce8 == (v1 = g_104dcb88)) {
            v2 = (S2 *)&g_104d1ce8;
        } else {
            v2 = ((S1 *)&g_104d1cdc)->fn_10403c30(v1);
            v1 = g_104dcb88;
        }
        g_104dc870 = (v0 = v2->f4) - v2->f0 + v1;
        if (g_104d13d8 != 1) {
            if (p1 == 0) {
                g_104d13e0 = v4 = fn_104011f5();
                v4->vf28();
                return;
            }
            goto L10427936;
        }
L10427936:
        g_104d13e0 = v5 = fn_1042e2bd();
        v5->vf28();
    }
}
