// 0x104b12be OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
int fn_1042780e(int);
int fn_1044abd6(int);
int fn_104b1351(int, S1 *, int);

unsigned int fn_104b12be(int p1, S1 *p2)
{
    int v0;
    int v1;

    v1 = p2->f4;
    v0 = fn_1044abd6(v1);
    return v0 == 1 ? fn_1042780e(0) : v0 > 1 ? v0 > 4 ? 0 : fn_104b1351(p1, p2, 0) : 0;
}
