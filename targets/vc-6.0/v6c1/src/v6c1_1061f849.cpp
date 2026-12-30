// 0x1061f849 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; unsigned char f21; };
extern char g_1065db8d;
extern char g_1065db8f;
extern char g_1065db90;
extern S1 *g_106692f8;

int fn_1061f849(void)
{
    int v73;
    if (!((!(g_1065db8d)) && (!g_1065db8f))) {
        if (!(g_106692f8)) {
L1061f869:
            return 1;
        }
        if (!(g_1065db90)) {
            goto L1061f869;
        }
    }
    if (g_106692f8) {
        if ((g_106692f8->f21 & 1)) {
            if ((g_106692f8->f20 & 7) != 3) {
                goto L1061f869;
            }
        }
    }
    v73 = 0;
out:
    return 0;
}
