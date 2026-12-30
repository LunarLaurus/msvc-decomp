// 0x0040eda6 OPEN flags=/O2 /Gr /Ow size=119
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_bitset;
struct c2_bitset_chunk;
struct c2_bitset_chunk { unsigned int base; c2_bitset_chunk *next; unsigned int bits; };
struct c2_bitset { c2_bitset_chunk *chunks; unsigned char arena; unsigned char pad_05 [3]; unsigned int nbits; };

int __fastcall fn_0040eda6(c2_bitset *bs)
{
    int v1;
    int v0;
    c2_bitset_chunk *pcVar1;
    unsigned int uVar3;

    v1 = 0;
    for (pcVar1 = bs->chunks; pcVar1 != (c2_bitset_chunk *)0x0; pcVar1 = pcVar1->next) {
        if ((uVar3 = pcVar1->bits) == 0) {
            v0 = 0;
        } else {
            uVar3 = (((uVar3 = ((uVar3 >> 1) & 0x55555555) + (uVar3 & 0x55555555)) >> 2) & 0x33333333) + (uVar3 & 0x33333333);
            v0 = ((uVar3 = (((uVar3 = ((uVar3 >> 4) & 0xf0f0f0f) + (uVar3 & 0xf0f0f0f)) >> 8) & 0xff00ff) + (uVar3 & 0xff00ff)) & 0xffff) + (uVar3 >> 0x10);
        }
        v1 += v0;
    }
    return v1;
}
