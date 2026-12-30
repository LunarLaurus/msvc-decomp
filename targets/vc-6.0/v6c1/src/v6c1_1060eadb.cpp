// 0x1060eadb OPEN flags=/O2 size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; S2 *fc; };
struct S2 { int unk0; S5 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(S2 *); };
struct S5 { int unk0; char f4; };
extern int g_10669254;
extern S3 *g_106681c4;
extern int g_1066bcd4;
extern int g_1065d220;
extern S4 *g_1065d3c4;
extern S1 *g_1065d418;
extern S1 *g_1065d430;
extern int g_106525c0;
int fn_10604d5b(int, int, S1 *, int);
int fn_1063e5c6(int, int, int);

void fn_1060eadb(void)
{
    int v0;
    S2 *v2;

    g_106681c4->vf7();
    if (!g_1065d220 && (g_1066bcd4 && ((((v0 = fn_1063e5c6(0xa, 0, g_1065d418->f4)) == 2) && (g_1066bcd4 == v0)) || (v0 == 1)))) {
        return;
    }
    if (g_1065d418 == g_1065d430) {
        fn_10604d5b(1, 0x75, g_1065d418, (int)&g_106525c0);
        return;
    }
    if (v2 = g_1065d418->fc) {
        if (v2->f4->f4 < -3) {
            fn_10604d5b(1, 0x75, g_1065d418, (int)&g_106525c0);
            goto L1060e4ae;
        }
L1060e4ae:
        g_1065d418->fc = 0;
        if (g_10669254 != 0) {
            g_1065d3c4->vf9(v2);
        }
    }
}
