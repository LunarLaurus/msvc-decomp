// 0x1070189b OPEN flags=/O2 /Gr /Ow size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; char f4; char unk5; short unk6; unsigned int f8; };
extern S1 *g_107ac4a0[];
S1 *fn_10701011(int, int);

void fn_1070189b(unsigned int a)
{
    S1 *v2;

    v2 = g_107ac4a0[a];
    if (v2) {
        g_107ac4a0[a] = v2->f0;
    } else {
        v2 = fn_10701011(a, 0xc);
    }
    v2->f4 = a;
    v2->f0 = 0;
    v2->f8 &= -0x1000000;
}
