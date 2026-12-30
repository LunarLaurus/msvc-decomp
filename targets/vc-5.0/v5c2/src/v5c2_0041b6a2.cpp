// 0x0041b6a2 OPEN flags=/O2 /Gr /Ow /Zp1 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char unk4; char f5; char f6; char unk7; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00491080;
extern int g_004931c0;
extern int g_004931c8;
int fn_00401b72(int, int);
int fn_00401c2e(int, int);

void fn_0041b6a2(S1 *a)
{
    char v0;

    if ((a->f5 & (-0x80))) {
        fn_00401c2e(a->f20, g_004931c0);
        a->f6 |= 2;
        return;
    }
    if (!g_00491080) {
        fn_00401b72(a->f20, 6);
    }
    v0 = a->f6;
    if ((v0 & 2)) {
        fn_00401c2e(a->f20, g_004931c8);
        a->f6 = v0 & (-3);
    }
}
