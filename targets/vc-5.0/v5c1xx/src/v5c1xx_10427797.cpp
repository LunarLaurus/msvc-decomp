// 0x10427797 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; S2 *f8; int fc; int fn_10427797(void); };
struct S2 { int unk0; S2 *f4; };

int S1::fn_10427797(void)
{
    int v0;

    if (!this->fc || !this->f4) {
        return 0;
    }
    this->f8 = this->f4;
    if (*(char *)((char *)(v0 = this->fc) - 8) != 7) {
        if (*(char *)((char *)v0 - 8) != 8) {
            if ((*(char *)((char *)this->fc - 8) == 6) || (*(char *)((char *)this->fc - 8) == 0x18)) {
                this->f4 = 0;
            } else {
                this->f4 = this->f4->f4;
            }
            return 1;
        }
    }
    this->f4 = 0;
    return 1;
}
