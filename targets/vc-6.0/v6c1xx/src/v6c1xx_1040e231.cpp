// 0x1040e231 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned short f0; int fn_1040e231(void); };

int S1::fn_1040e231(void)
{
    return !(char)((this->f0 >> 7) & 1) && ((this->f0 & 0xfff) == 0x801);
}
