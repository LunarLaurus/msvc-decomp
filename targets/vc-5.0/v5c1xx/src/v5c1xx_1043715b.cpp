// 0x1043715b OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { short unk0; char unk2; unsigned char f3_0 : 1; unsigned char f3_1 : 7; };
struct S2 { int unk0; int unk4; short f8; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int f8; };
extern int g_104c082c;
extern int g_104c0838;
extern unsigned char g_104c0adc;
extern S3 *g_104cc3e0;
extern S2 *g_104cc428;
extern int g_104cc5b4;

S2 *fn_1043715b(void)
{
    if (!((S1 *)((int *)g_104cc5b4)[g_104cc428->f8 + 1])->f3_0 && (g_104c082c != 0)) {
        if (g_104c0adc == 0) {
L1047116e:
            ((int (*)(void))g_104cc3e0->f0->f8)();
        } else if (g_104c0838 != 0) {
            goto L1047116e;
        }
    }
    return g_104cc428;
}
