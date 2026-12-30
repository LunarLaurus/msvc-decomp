// 0x104430f1 OPEN flags=/O2 size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; int f4; };
S1 *fn_10411ee0(int, int, S1 *, int);
int fn_10413cc2(int, int);

S1 *fn_104430f1(int p1, S1 *p2)
{
    int v1;

    return !p2 ? p2 : !p2->f4 ? 0 : (p2->f4->f4 == 0) && ((v1 = fn_10413cc2(p1, (int)&p2)) != 0) ? fn_10411ee0(0x64, v1, p2, 0) : p2;
}
