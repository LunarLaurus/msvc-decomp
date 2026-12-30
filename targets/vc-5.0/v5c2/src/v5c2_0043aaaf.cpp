// 0x0043aaaf OPEN flags=/O2 /Gr /Ow size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; unsigned int f4; };
int fn_0043aad7(S1 *, int);

void fn_0043aaaf(S1 *p1, int p2)
{
    if (p1 == 0) {
        return;
    }
    do {
        fn_0043aaaf((S1 *)p1->f4, p2);
        fn_0043aad7(p1, p2);
    } while ((p1 = p1->f0) != 0);
}
