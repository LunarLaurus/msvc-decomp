// 0x004374ba OPEN flags=/O2 /Oy /G5 /Oa /Gy size=59
// OPEN: ported from the VC6.0 match. DISTANCE order=2 size=0 slots=0 regs_local=6 regs_eval=0 bytes=9.
extern void *__fastcall fn_00402d67(unsigned int kind, unsigned int bits);

struct W10_BV {
    unsigned int *f00;
    unsigned char f04;
    unsigned char p05[3];
    unsigned int f08;
};

W10_BV *__fastcall BvClone472ed(W10_BV *src)
{
    W10_BV *dst = (W10_BV *)fn_00402d67(src->f04, src->f08 & 0x00ffffff);
    unsigned int *d = dst->f00;
    unsigned int *s = src->f00;
    unsigned int n = ((src->f08 & 0x00ffffff) + 31) >> 5;
    if (n) {
        do {
            *d++ |= *s++;
        } while (--n);
    }
    return dst;
}
