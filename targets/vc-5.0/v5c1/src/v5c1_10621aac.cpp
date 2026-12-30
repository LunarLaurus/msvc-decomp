// 0x10621aac OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char unk1c; char f1d; };
extern char g_1065eddc;
extern int g_1065ef8c;
extern int g_1065f370;

int fn_10621aac(S1 *a)
{
    int v0;

    if ((a->f1d & 1)) {
        v0 = 1;
        goto L10621ad2;
    }
    if ((g_1065eddc & 0x20)) {
        v0 = 1;
        goto L10621ad2;
    }
    if (g_1065ef8c == 2) {
        goto L106393c9;
    }
L10621ad0:
    v0 = 0;
L10621ad2:
    return v0;
L106393c9:
    if (!g_1065f370) {
        goto L10621ad0;
    }
    v0 = 1;
    goto L10621ad2;
}
