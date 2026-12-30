// 0x10766fd2 OPEN flags=/O2 /Gr /Ow /Zp1 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_107ac784;
int fn_1071404c(S1 *, int);

int fn_10766fd2(S1 *a)
{
    int v0;

    v0 = fn_1071404c(a, (int)&g_107ac784);
    if (!v0) {
        goto L10766fe8;
    }
    if (v0 != a->f18) {
        goto L10766fec;
    }
L10766fe8:
    return 0;
L10766fec:
    return 1;
}
