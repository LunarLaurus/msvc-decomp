// 0x1042c39e OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char unk1c; char f1d; };
extern char g_104ccf74;
extern int g_104cd124;
extern int g_104cd54c;

int fn_1042c39e(S1 *a)
{
    int v0;

    if ((a->f1d & 1)) {
        v0 = 1;
        goto L1042c3c4;
    }
    if ((g_104ccf74 & 0x20)) {
        v0 = 1;
        goto L1042c3c4;
    }
    if (g_104cd124 == 2) {
        goto L10469775;
    }
L1042c3c2:
    v0 = 0;
L1042c3c4:
    return v0;
L10469775:
    if (!g_104cd54c) {
        goto L1042c3c2;
    }
    v0 = 1;
    goto L1042c3c4;
}
