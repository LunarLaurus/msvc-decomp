// 0x1060e472 OPEN flags=/O2 size=96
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
extern int g_10654ddc;
extern S3 *g_106550cc;
extern int g_10657e34;
extern int g_1065e224;
extern S4 *g_1065e3cc;
extern S1 *g_1065e420;
extern S1 *g_1065e438;
extern int g_10662a58;
int fn_1060865b(int, int, S1 *, int);
int fn_106195f0(int, int, int);

void fn_1060e472(void)
{
    int v0;
    S2 *v2;

    g_106550cc->vf7();
    if (!g_1065e224 && (g_10657e34 && ((((v0 = fn_106195f0(0xa, 0, g_1065e420->f4)) == 2) && (g_10657e34 == v0)) || (v0 == 1)))) {
        return;
    }
    if (g_1065e420 == g_1065e438) {
        fn_1060865b(1, 0x75, g_1065e420, (int)&g_10662a58);
        return;
    }
    if (v2 = g_1065e420->fc) {
        if (v2->f4->f4 < -3) {
            fn_1060865b(1, 0x75, g_1065e420, (int)&g_10662a58);
            goto L1060e4ae;
        }
L1060e4ae:
        g_1065e420->fc = 0;
        if (g_10654ddc != 0) {
            g_1065e3cc->vf9(v2);
        }
    }
}
