// 0x10440e85 OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; char f21; };
extern char g_104d1bc4;
extern int g_104d1d4c;
extern int g_104d2110;

int fn_10440e85(S1 *a)
{
    int v0;

    if ((a->f21 & 1)) {
        v0 = 1;
        goto L10440eab;
    }
    if ((g_104d1bc4 & 0x20)) {
        v0 = 1;
        goto L10440eab;
    }
    if (g_104d1d4c == 2) {
        goto L1047dccd;
    }
L10440ea9:
    v0 = 0;
L10440eab:
    return v0;
L1047dccd:
    if (!g_104d2110) {
        goto L10440ea9;
    }
    v0 = 1;
    goto L10440eab;
}
