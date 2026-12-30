// 0x1070132e OPEN flags=/O2 /Gr /Ow size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char unk8; char f9; };

S2 *fn_1070132e(S1 *a)
{
    S2 *v53;
    S2 *v3;
    v3 = a->f0;
    if (!v3) {
        return v3;
    }
    do {
        if (!(v3->f9 & 1)) {
            goto L1070133c;
        }
        return v3;
L1070133c:
        v53 = v3->f0;
        v3 = v53;
    } while (v3);
    return v3;
    v3 = 0;
}
