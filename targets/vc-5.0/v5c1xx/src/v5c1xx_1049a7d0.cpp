// 0x1049a7d0 OPEN flags=/O2 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int f18; int f1c; unsigned char f20; int fn_1049a792(void); int fn_1049a7d0(void); };

int S1::fn_1049a7d0(void)
{
    int v1;
    char v9;

    this->f18 = v1 = this->f18 + 1;
    if (v1 > this->fc) {
        return 0;
    }
    this->f1c = v1 >> 3;
    this->f20 = v9 = ~((1 << (v1 & 7)) - 1) & ((char *)this->f10)[v1 >> 3];
    if (v9 == 0) {
        this->f1c = 1 + (v1 >> 3);
    }
    return this->fn_1049a792();
}
