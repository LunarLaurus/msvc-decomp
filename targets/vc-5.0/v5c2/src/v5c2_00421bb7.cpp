// 0x00421bb7 OPEN flags=/O2 /Gr /Ow size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int f4; };
int fn_00441d6e(S1 *, int);

void fn_00421bb7(S1 *p1, int p2)
{
    if (p1 == 0) {
        return;
    }
    do {
        fn_00421bb7((S1 *)p1->f4, p2);
        fn_00441d6e(p1, p2);
    } while ((p1 = p1->f0) != 0);
}
