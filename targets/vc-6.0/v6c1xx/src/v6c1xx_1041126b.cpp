// 0x1041126b OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { char f0; };
int fn_10411291(S1 *, S2 *);

int fn_1041126b(S1 *p1, S2 *p2)
{
    if ((bool)((*(unsigned short *)&p2->f0 >> 6) & 1)) {
        p1->f0 = 0x58;
        return (int)p1 + 1;
    }
    return fn_10411291(p1, p2);
}
