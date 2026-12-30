// 0x10414ecb OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2_0 : 5; unsigned short f2_5 : 4; unsigned short f2_9 : 7; int f4; int f8; int fc; S1 *fn_10414ecb(void); };
struct S2 { int f0; int f4; int f8; int fc; };
S1 *fn_10401000(S2 *);

S1 *S1::fn_10414ecb(void)
{
    S1 *v0;
    S2 loc16;

    if (this->f2_5) {
        goto L10414edc;
    }
    for (v0 = this; ; v0 = fn_10401000(&loc16)) {
        return v0;
L10414edc:
        loc16.f0 = *(int *)this;
        *(short *)((char *)&loc16 + 2) &= -0x1e1;
        loc16.f4 = this->f4;
        loc16.f8 = this->f8;
        loc16.fc = this->fc;
    }
}
