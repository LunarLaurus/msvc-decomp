// 0x1042be1c OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char f1c; char f1d; };
extern S1 *g_104c0824;
extern int g_104cd10c;
extern int g_104cd114;
extern int g_104cd118;

int fn_1042be1c(void)
{

    if (!g_104cd10c) {
        goto L104695bd;
    }
L1042be2e:
    if (!g_104c0824) {
        goto L1042be40;
    }
    if (!(g_104cd118)) {
L1042be40:
        return 1;
L104695bd:
        if (g_104cd114) {
            goto L1042be2e;
        }
    }
    if (g_104c0824) {
        if ((g_104c0824->f1d & 1)) {
            if (((g_104c0824->f1c & 7) != 3) || ((g_104c0824->f1 & 4))) {
                goto L1042be40;
            }
        }
        return 0;
    }
    return 0;
}
