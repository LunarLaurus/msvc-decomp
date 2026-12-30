// 0x1061fcc4 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; };
int fn_1060ed2d(int, int);
S1 *fn_1060ed52(int, int, int);

int fn_1061fcc4(int p1, int p2)
{
    S1 *v1;

    if (!p1) {
        return 0;
    }
    return (v1 = fn_1060ed52(p1, p2, fn_1060ed2d(p1, p2))) ? v1->f4 : 0;
}
