// 0x1070401d MATCH flags=/O2 /Oy /G5 /Gy size=65
#include <string.h>

typedef struct BITVEC_EXT {
    unsigned int *words;        
    unsigned int pad04;         
    unsigned int nbits : 24;    
    unsigned int flags : 8;     
} BITVEC_EXT;

void __fastcall BvCopy(BITVEC_EXT *dst, const BITVEC_EXT *src);

void __fastcall BvOr(BITVEC_EXT *dst, const BITVEC_EXT *src);

void __fastcall BvAnd(BITVEC_EXT *dst, const BITVEC_EXT *src);

void __fastcall BvAndNot(BITVEC_EXT *dst, const BITVEC_EXT *src);

int __fastcall BvEqual(const BITVEC_EXT *a, const BITVEC_EXT *b) {
    if (a->nbits == b->nbits) {
        const unsigned int *pb = b->words;
        const unsigned int *pa = a->words;
        unsigned int n = (a->nbits + 31u) >> 5;
        while (n > 0) {
            if (*pa != *pb) {
                return 0;
            }
            pa++;
            pb++;
            n--;
        }
        return 1;
    }
    return 0;
}

void __fastcall BvSetFirstBits(BITVEC_EXT *bv, unsigned int count);
