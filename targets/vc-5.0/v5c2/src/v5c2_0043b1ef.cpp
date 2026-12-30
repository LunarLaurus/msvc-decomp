// 0x0043b1ef OPEN flags=/O2 /Gr /Ow size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; unsigned int f14; int f18; };
extern int g_0048fa54;
int fn_00404568(int, int);
int fn_0040a03a(int, int);

void fn_0043b1ef(S1 *a, unsigned int b)
{
    if (b & 2) {
        g_0048fa54 = 1;
    }
    fn_00404568(a->f10, a->f18);
    fn_0040a03a(b & 1 ? a->f10 : a->f14, a->f18);
    g_0048fa54 = 0;
}
