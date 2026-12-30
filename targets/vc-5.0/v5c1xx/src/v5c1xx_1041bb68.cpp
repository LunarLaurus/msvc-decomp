// 0x1041bb68 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; };
S1 *fn_1040705a(int, int, int);

S1 *fn_1041bb68(int p1, int p2, int p3)
{
    S1 *v1;

    return !(v1 = fn_1040705a(p1, p2, 0xc | p3)) ? (v1 = fn_1040705a(p1, p2, p3 | 8)) != 0 ? v1->f0 : 0 : v1->f0;
}
