// 0x1061fb38 OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; char f21; };
extern char g_1065da14;
extern int g_1065db9c;
extern int g_1065df34;

int fn_1061fb38(S1 *a)
{
    int v0;

    if ((a->f21 & 1)) {
        v0 = 1;
        goto L1061fb5e;
    }
    if ((g_1065da14 & 0x20)) {
        v0 = 1;
        goto L1061fb5e;
    }
    if (g_1065db9c == 2) {
        goto L10639e34;
    }
L1061fb5c:
    v0 = 0;
L1061fb5e:
    return v0;
L10639e34:
    if (!g_1065df34) {
        goto L1061fb5c;
    }
    v0 = 1;
    goto L1061fb5e;
}
