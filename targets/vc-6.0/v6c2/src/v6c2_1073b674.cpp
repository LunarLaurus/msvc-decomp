// 0x1073b674 OPEN flags=/O2 /Gr /Ow /Zp1 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_1079f164;

void fn_1073b674(int a, S1 *b)
{
    int v0;

    if (a) {
        v0 = g_1079f164;
        g_1079f164 = a;
        b->f8 = v0;
    }
}
