// 0x1040e028 OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1040e049(void); S2 *fn_1040e028(void); };
struct S2 { int unk0; S2 *f4; int unk8; int unkc; int f10; int fn_10499cf9(void); };

S2 *S1::fn_1040e028(void)
{
    S2 *v0;
    S2 *v1;

    this->fn_1040e049();
    v0 = this->f4;
    if (v0->f10) {
        v0->fn_10499cf9();
    }
    v1 = this->f4;
    this->f4 = v1->f4;
    return v1;
}
