// 0x10440e59 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { char unk0; unsigned char f1_0 : 2; char f1_2 : 1; unsigned char f1_3 : 5; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; unsigned char f21_0 : 1; unsigned char f21_1 : 7; };
extern char g_104d1d3d;
extern char g_104d1d3f;
extern char g_104d1d40;
extern S1 *g_104de3d0;

int fn_10440e59(void)
{
    if (g_104d1d3d) {
L10440e6b:
        if (g_104de3d0 != 0) {
            if (g_104d1d40 == 0) {
                goto L10440e6f;
            }
            goto L1047f16c;
        }
L10440e6f:
        return 1;
    }
    if (g_104d1d3f != 0) {
        goto L10440e6b;
    }
L1047f16c:
    if (g_104de3d0) {
        if (!g_104de3d0->f21_0) {
            return 0;
        }
        if ((g_104de3d0->f20_0 != 3) || g_104de3d0->f1_2) {
            goto L10440e6f;
        }
    }
    return 0;
}
