// 0x004570a6 OPEN flags=/O2 /Gr /Ow size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; S1 *f4; unsigned int f8; };
S1 *fn_00401000(int, int);

S1 *fn_004570a6(S1 *p1, int p2)
{
    S1 *v0;
    S1 *v2;

    (v0 = fn_00401000(1, 0xc))->f8 = p2;
    if (p1 != 0) {
        v2 = p1;
        while (v2->f0 != 0) {
            v2 = v2->f0;
        }
        v2->f0 = v0;
        v0->f4 = v2;
        return p1;
    }
    return v0;
}
