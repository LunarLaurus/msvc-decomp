// 0x10607b5a OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int f0; S1 *f4; };

int fn_10607b5a(S1 *p1, int p2)
{
    for (; p1 != 0; p1 = p1->f4) {
        if (p1->f0 == p2) {
            if ((0x1f & *(char *)((char *)p1 - 8)) != 4) {
                return (int)p1 - 8;
            }
            goto L10607b6a;
        }
L10607b6a:
        ;
    }
    return 0;
}
