// 0x1042ab7b OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
struct S1 { short f0; short unk2; int unk4; int f8; };
int fn_1044bb3d(int, int, int, int);
int fn_1044bf8e(int, int, int);

void fn_1042ab7b(int p1, S1 *p2, int p3, int p4)
{
    Short v0;

    v0.i = 0;
    while ((p2 != 0) && (v0.i < p2->f0) ? 1 : 0) {
        fn_1044bb3d(p1, fn_1044bf8e(((int *)p2->f8)[v0.i++], p4, 5), p3, p4);
    }
}
