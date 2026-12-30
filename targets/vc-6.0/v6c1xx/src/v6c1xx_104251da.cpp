// 0x104251da OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { unsigned short f0; short f2; };
int fn_10410f89(S1 *, S2 *, int);

int fn_104251da(S1 *p1, S2 *p2)
{
    if ((bool)((p2->f0 >> 6) & 1)) {
        p1->f0 = 0x58;
        return (int)p1 + 1;
    }
    return !(bool)((p2->f0 >> 7) & 1) && (p2->f2 != 0) ? fn_10410f89(p1, p2, 3) : fn_10410f89(p1, p2, 0);
}
