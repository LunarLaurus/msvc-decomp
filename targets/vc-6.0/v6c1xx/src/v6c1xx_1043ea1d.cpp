// 0x1043ea1d OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; char f8; S2 *fn_1043ea1d(S2 *a); };
struct S2 { int unk0; S2 *f4; S2 *f8; char fc; };

S2 *S1::fn_1043ea1d(S2 *a)
{
    this->f4->f4 = a;
    a->f8 = this->f4;
    this->f4 = a;
    if ((a->fc & 8)) {
        this->f8 |= 1;
    }
    return a;
}
