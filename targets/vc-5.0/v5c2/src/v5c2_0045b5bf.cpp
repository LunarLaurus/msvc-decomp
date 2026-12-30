// 0x0045b5bf OPEN flags=/O2 /Gr /Ow /Zp1 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_004947a8;
int fn_0040d91a(S1 *, int);

int fn_0045b5bf(S1 *a)
{
    int v0;

    v0 = fn_0040d91a(a, (int)&g_004947a8);
    if (!v0) {
        goto L45b5d5;
    }
    if (v0 != a->f18) {
        goto L45b5d9;
    }
L45b5d5:
    return 0;
L45b5d9:
    return 1;
}
