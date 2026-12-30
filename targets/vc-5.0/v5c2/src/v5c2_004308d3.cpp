// 0x004308d3 OPEN flags=/O2 /Gr /Ow /Zp1 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; S1 *f8; };
extern S1 *g_0049312c;
int fn_0040d778(int, int);
int fn_0043233e(int, int, int);
int fn_004322a0(int);

void fn_004308d3(int a, int b, int c)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_0049312c;
    if (v0) {
        v1 = v0;
        do {
            if (fn_0040d778(v1->f0, a)) {
                fn_004322a0(fn_0043233e(v1->f4, b, c));
            }
            v2 = v1->f8;
            v1 = v2;
        } while (v1);
    }
}
