// 0x107158c6 OPEN flags=/O2 /Gr /Ow /Zp1 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char unk4; char f5; char f6; char unk7; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_107ac18c;
extern int g_107ac190;
extern int g_107ac194;
int fn_107023f9(int, int);
int fn_10702b67(int, int);

void fn_107158c6(S1 *a)
{
    char v0;

    if ((a->f5 & (-0x80))) {
        fn_10702b67(a->f20, g_107ac18c);
        a->f6 |= 2;
        return;
    }
    if (!g_107ac194) {
        fn_107023f9(a->f20, 6);
    }
    v0 = a->f6;
    if ((v0 & 2)) {
        fn_10702b67(a->f20, g_107ac190);
        a->f6 = v0 & (-3);
    }
}
