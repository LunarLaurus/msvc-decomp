// 0x10605c14 OPEN flags=/O2 size=176
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_10605529(void); };
struct S2 { int f0; int f4; int unk8[128]; char f208; };
struct S3 { S4 *f0; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern S2 *g_1065d4f8;
extern int g_1065da14;
extern int g_1065da18;
extern short g_1065df48;
extern int g_1065df4c;
extern int g_1065e0f8;
extern S3 *g_1065ff48;
extern char g_106681e0[];
extern int g_106688ac;
extern int g_10668990;
extern char g_106691b8;
extern int g_10669270;
extern int g_1066927c;
extern int g_10669280;
extern int g_106692e0;
extern int g_106692e4;
extern int g_106692f8;
extern int g_1066da54;
extern int g_1066da74;
int fn_10605cc4(void);
int fn_1063e2eb(void);

void fn_10605c14(void)
{
    S2 *v1;

    if (g_1065e0f8 != 0) {
        goto L10631754;
    }
    for (;;) {
        if (((int (*)(void))g_1065ff48->f0->f0->f10)() == 1) {
            if (fn_10605cc4() != 0) {
                goto L10605c48;
            }
            ((S1 *)&g_1066da54)->fn_10605529();
        }
L10605c48:
        if (fn_10605cc4() == 0) {
            ((S1 *)&g_1066da74)->fn_10605529();
        }
        g_1065da14 &= -0x1000001;
        g_1065df4c = (int)&g_10668990;
        g_106692f8 = 0;
        g_106692e4 = 0;
        g_106692e0 = 0;
        g_10669280 = 0;
        g_106681e0[g_106688ac] &= -4;
        g_1066927c = 0;
        g_1065da18 &= -0x601;
        if (g_10669270 != 0) {
            goto L1063175e;
        }
        return;
L10631754:
        fn_1063e2eb();
    }
L1063175e:
    v1 = g_1065d4f8;
    v1->f208 = 0;
    v1->f4 = v1->f0;
    g_106688ac = 0;
    g_106691b8 = 0;
    g_1065df48 = 0;
}
