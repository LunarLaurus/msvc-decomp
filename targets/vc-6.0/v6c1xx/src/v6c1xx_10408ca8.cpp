// 0x10408ca8 OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10408cc9(void); S2 *fn_10408ca8(void); };
struct S2 { int unk0; S2 *f4; int unk8; int unkc; int f10; int fn_10492534(void); };

S2 *S1::fn_10408ca8(void)
{
    S2 *v0;
    S2 *v1;

    this->fn_10408cc9();
    v0 = this->f4;
    if (v0->f10) {
        v0->fn_10492534();
    }
    v1 = this->f4;
    this->f4 = v1->f4;
    return v1;
}
