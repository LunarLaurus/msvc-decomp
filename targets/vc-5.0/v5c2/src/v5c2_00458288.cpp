// 0x00458288 OPEN flags=/O2 /Gr /Ow size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
int fn_0044995f(int, int);
int fn_004582bb(int, int, int);

void fn_00458288(int p1, int p2, int p3, int p4, int p5, S1 *p6, S2 *p7)
{
    int v0;

    p7->f0 = v0 = fn_004582bb(p1, p3, p2) - 1;
    if (v0 == p3) {
        p7->f0 = p3 / 2;
    }
    p6->f0 = fn_0044995f(p1, p7->f0);
}
