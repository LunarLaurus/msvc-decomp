// 0x104233e6 OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; S2 *fn_104233e6(void); };
struct S2 { int unk0; S2 *f4; };

S2 *S1::fn_104233e6(void)
{
    S2 *v1;

    if (!this->f4) {
        return this->f4;
    }
    this->f4 = v1 = this->f4->f4;
    return (S2 *)(v1 != 0);
}
