// 0x00463e0b OPEN flags=/O2 /Gr /Ow /Zp1 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern S1 *g_00495f1c;
int fn_0040d95f(int, int);
int fn_0040dc53(int, int, int, int, int, int, int);

int fn_00463e0b(void)
{
    S1 *v0;
    int v1;
    int v2;

    v0 = g_00495f1c;
    v1 = v0->f14;
    v2 = v1 & 0x1c;
    if (v2 == 4) {
        goto L463e24;
    }
    if (v2 != 0x14) {
        goto L47c4c1;
    }
L463e24:
    return fn_0040d95f(2, 0x1004);
L47c4c1:
    if (v2 == 0x18) {
        goto L463e24;
    }
    return fn_0040dc53(0x122, 0x1004, 0, 4, fn_0040d95f(5, 0x1004), 0, 0);
}
