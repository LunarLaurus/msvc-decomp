// 0x1070405e MATCH flags=/O2 /Oy /G5 /Ow /Gy size=30
typedef struct OW2_SBV_N {
    unsigned int base;          
    struct OW2_SBV_N *next;     
    unsigned int bits;          
} OW2_SBV_N;

typedef struct OW2_SBV {
    OW2_SBV_N *head;            
} OW2_SBV;

typedef struct OW2_BV {
    unsigned int *bits;         
    unsigned char pool;         
    unsigned char pad05[3];     
    unsigned int nbits : 24;    
    unsigned int flags : 8;     
} OW2_BV;

extern OW2_SBV_N *__fastcall Helper019a7(void);

OW2_SBV_N *__fastcall SbvInsertAfter0243c(OW2_SBV *sbv, OW2_SBV_N *after);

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
