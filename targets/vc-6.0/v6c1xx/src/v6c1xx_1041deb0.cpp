// 0x1041deb0 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; char f8; S2 *fn_1041deb0(S2 *a); };
struct S2 { int unk0; S2 *f4; S2 *f8; char fc; };

S2 *S1::fn_1041deb0(S2 *a)
{
    a->f4 = this->f0;
    this->f0->f8 = a;
    this->f0 = a;
    if ((a->fc & 8)) {
        this->f8 |= 1;
    }
    return a;
}
