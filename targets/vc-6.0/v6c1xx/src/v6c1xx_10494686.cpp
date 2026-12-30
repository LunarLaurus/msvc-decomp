// 0x10494686 OPEN flags=/O2 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int f14; unsigned int f18; char f1c; int fn_10494648(void); char fn_10494686(void); };

char S1::fn_10494686(void)
{
    int v1;
    char v9;

    v1 = this->f14 + 1;
    this->f14 = v1;
    if (v1 > this->f8) {
        return 0;
    }
    this->f18 = v1 >> 3;
    v9 = ~((1 << (v1 & 7)) - 1) & ((char *)this->fc)[v1 >> 3];
    this->f1c = v9;
    if (v9 == 0) {
        this->f18 = (v1 >> 3) + 1;
    }
    return this->fn_10494648();
}
