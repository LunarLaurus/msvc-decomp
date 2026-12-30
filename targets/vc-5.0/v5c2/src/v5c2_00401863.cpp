// 0x00401863 OPEN flags=/O2 /Gr /Ow size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { S1 *f0; char f4; char unk5; short unk6; unsigned int f8; };
extern S1 *g_0048e120[];
S1 *fn_00401000(int, int);

void fn_00401863(unsigned int a)
{
    S1 *v2;

    v2 = g_0048e120[a];
    if (v2) {
        g_0048e120[a] = v2->f0;
    } else {
        v2 = fn_00401000(a, 0xc);
    }
    v2->f4 = a;
    v2->f0 = 0;
    v2->f8 &= -0x1000000;
}
