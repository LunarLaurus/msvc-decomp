// 0x10704b97 MATCH flags=/O2 /Oy /G5 /Gy size=45
#include <string.h>

typedef struct BITVEC_EXT {
    unsigned int *words;        
    unsigned int pad04;         
    unsigned int nbits : 24;    
    unsigned int flags : 8;     
} BITVEC_EXT;

void __fastcall BvCopy(BITVEC_EXT *dst, const BITVEC_EXT *src);

void __fastcall BvOr(BITVEC_EXT *dst, const BITVEC_EXT *src) {
    unsigned int *d = dst->words;
    const unsigned int *s = src->words;
    unsigned int n = (src->nbits + 31u) >> 5;
    unsigned int i;
    for (i = 0; i < n; i++) {
        d[i] |= s[i];
    }
}

void __fastcall BvAnd(BITVEC_EXT *dst, const BITVEC_EXT *src);

void __fastcall BvAndNot(BITVEC_EXT *dst, const BITVEC_EXT *src);

int __fastcall BvEqual(const BITVEC_EXT *a, const BITVEC_EXT *b);

void __fastcall BvSetFirstBits(BITVEC_EXT *bv, unsigned int count);
