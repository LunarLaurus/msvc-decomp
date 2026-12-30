// 0x10617b90 OPEN flags=/O2 size=119
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_10602bae(int); };
struct S2 { unsigned short f0; short unk2; unsigned short f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); };
extern int g_1065d220;
extern int g_1065d3bc;
extern S3 *g_1065d3c4;
extern int g_1065db2c;
extern unsigned int g_1065db38;
extern int g_1065ff44;
extern unsigned short g_10667f84;
S3 *fn_106179ce(void);
S3 *fn_10617a2a(void);

int __stdcall fn_10617b90(char p1)
{
    S3 *v5;
    S3 *v4;
    S2 *v2;

    if (g_1065d220 != 0) {
        return g_1065d220;
    }
    if (g_1065db38 == g_1065ff44) {
        v2 = (S2 *)&g_1065db38;
        goto L10617bbd;
    }
    v2 = ((S1 *)&g_1065db2c)->fn_10602bae(g_1065ff44);
L10617bbd:
    g_10667f84 = v2->f4 - v2->f0 + g_1065ff44;
    if (g_1065d3bc != 1) {
        if (p1 == 0) {
            g_1065d3c4 = v4 = fn_10617a2a();
            return v4->vf23();
        }
    }
    g_1065d3c4 = v5 = fn_106179ce();
    return v5->vf23();
}
