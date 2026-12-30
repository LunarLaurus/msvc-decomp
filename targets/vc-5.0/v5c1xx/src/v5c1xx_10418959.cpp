// 0x10418959 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
int fn_104031ef(int, int);
S1 *fn_10403214(int, int, int);

int fn_10418959(int p1, int p2)
{
    S1 *v0;

    if (!p1) {
        return 0;
    }
    return (v0 = fn_10403214(p1, p2, fn_104031ef(p1, p2))) ? v0->f4 : 0;
}
