// 0x10620119 OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S2 *fn_10602bae(int); };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; unsigned char f21_0 : 1; unsigned char f21_1 : 7; };
struct S4 { int unk0; unsigned int f4; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual int vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual int vf31(void); };
extern int g_10653a2c;
extern int g_1065b578;
extern int g_1065b588;
extern int g_1065d220;
extern S4 *g_1065d9b4;
extern int g_1065da14;
extern int g_1065db2c;
extern int g_1065db38;
extern unsigned char g_1065decb;
extern unsigned char g_1065defc;
extern int g_1065ff44;
extern S5 *g_106681c4;
extern int g_106681d8;
extern int g_10668910;
extern S3 *g_106692f8;
int fn_1061e1e2(int, int, int, int);
int fn_1061e1e2(int, int, int, int, int);
int fn_106425d7(int, int, int);
int fn_1064dc47(void);

int fn_10620119(void)
{
    int v0;
    int v1;
    S2 *v2;
    S3 *v4;
    int v5;
    S2 *v6;
    int v8;
    S2 *v9;

    if (g_1065decb != 0) {
        goto L1064dafa;
    }
L10620127:
    if (g_106681c4->vf31() == 0) {
L1062013a:
        if (!g_106681c4->vf19()) {
            fn_106425d7(0x49, (int)&g_1065b578, 0xee);
            goto L1062014d;
        }
L1062014d:
        if (g_1065db38 == (v8 = g_1065ff44)) {
            v9 = (S2 *)&g_1065db38;
            goto L10620171;
        }
        v9 = ((S1 *)&g_1065db2c)->fn_10602bae(v8);
L10620171:
        fn_1061e1e2((int)&g_10668910, (int)&g_10653a2c, 0x80, v9->f4 - v9->f0 + g_1065ff44);
        return (int)&g_10668910;
L1064dafa:
        if ((g_1065d220 != 0) || !g_106692f8 || (((v0 = g_1065da14) & 0x20) || (v0 & 0x8000))) {
            goto L10620127;
        }
        fn_1064dc47();
        if (g_1065db38 != (v1 = g_1065ff44)) {
            goto L1064db82;
        }
        for (v2 = (S2 *)&g_1065db38; ; v1 = g_1065ff44) {
            fn_1061e1e2((int)&g_10668910, (int)&g_1065b588, 0x80, g_1065d9b4->f4, v2->f4 - v2->f0 - g_106681d8 + v1);
            g_1065defc = 1;
            return (int)&g_10668910;
L1064db82:
            v2 = ((S1 *)&g_1065db2c)->fn_10602bae(v1);
        }
    }
    if ((g_1065da14 & 0x8000) || (!(!(v4 = g_106692f8) || !v4->f21_0) && (v4->f20_0 != 3))) {
        goto L1062013a;
    }
    fn_1064dc47();
    if (g_1065db38 == (v5 = g_1065ff44)) {
        v6 = (S2 *)&g_1065db38;
L1064dbd8:
        fn_1061e1e2((int)&g_10668910, (int)&g_1065b588, 0x80, g_1065d9b4->f4, v6->f4 - g_106681d8 - v6->f0 + v5);
        return (int)&g_10668910;
    }
    v6 = ((S1 *)&g_1065db2c)->fn_10602bae(v5);
    v5 = g_1065ff44;
    goto L1064dbd8;
}
