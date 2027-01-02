// 0x00402d45 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=34
struct OW2_BV {
    unsigned int *bits;
    unsigned char pool;
    unsigned char pad05[3];
    unsigned int nbits : 24;
    unsigned int flags : 8;
};

void __fastcall BvCopy04684(OW2_BV *dst, OW2_BV *src)
{
    unsigned int *d = dst->bits;
    unsigned int *s = src->bits;
    unsigned int n = (src->nbits + 31) >> 5;
    while (n) {
        *d++ = *s++;
        n--;
    }
}
