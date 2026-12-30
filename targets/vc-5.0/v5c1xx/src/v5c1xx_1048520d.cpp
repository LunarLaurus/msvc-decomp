// 0x1048520d OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104cc60c;
extern int g_104cc644;

int fn_1048520d(S1 *a)
{
    int v0;

    v0 = a->f8;
    if (v0 == g_104cc644) {
        goto L10485229;
    }
    if (v0 == g_104cc60c) {
        goto L10485229;
    }
    return 0;
L10485229:
    return 1;
}
