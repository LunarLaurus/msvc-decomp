// 0x00403629 OPEN flags=/O2 /Gr /Ow /Zp1 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };
S1 *fn_004015d6(S1 *);

S1 *fn_00403629(S1 *a)
{
    S1 *v0;
    S1 *v1;

    if (((1 << a->f8) & 0x7fe)) {
        if (!(a->f10 & 0x10)) {
            v0 = a;
        } else {
            v0 = fn_004015d6(a);
        }
        v0->f10 |= 0x10;
        v1 = v0;
    } else {
        v1 = a;
    }
    return v1;
}
