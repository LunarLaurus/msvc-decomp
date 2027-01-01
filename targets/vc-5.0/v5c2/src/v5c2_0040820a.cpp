// 0x0040820a OPEN flags=/O2 /Oy /G5 /Gy size=45
// OPEN: ported from the VC6.0 match. DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=1 bytes=1.
#include <string.h>

struct BITVEC_EXT {
    unsigned int *words;
    unsigned int pad04;
    unsigned int nbits : 24;
    unsigned int flags : 8;
};

void __fastcall BvOr(BITVEC_EXT *dst, const BITVEC_EXT *src) {
    unsigned int *d = dst->words;
    const unsigned int *s = src->words;
    unsigned int n = (src->nbits + 31u) >> 5;
    unsigned int i;
    for (i = 0; i < n; i++) {
        d[i] |= s[i];
    }
}
