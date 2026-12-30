// 0x1076696e OPEN flags=/O2 /Gr /Ow /Zp1 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ae224;
S1 *fn_10763412(int, int, int, int);
int fn_107668bf(S1 *, int);

S1 *fn_1076696e(int a, int b, int c, int d, int e)
{
    S1 *v0;

    v0 = fn_10763412(a, b, c, d);
    if (v0->f14 != g_107ae224) {
        fn_107668bf(v0, e);
    }
    return v0;
}
