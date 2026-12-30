// 0x0040189f OPEN flags=/O2 /Gr /Ow size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct c2_bitset;
struct c2_bitset_chunk;
struct c2_bitset_chunk { unsigned int base; c2_bitset_chunk *next; unsigned int bits; };
struct c2_bitset { c2_bitset_chunk *chunks; unsigned char arena; unsigned char pad_05[3]; unsigned int nbits; };
c2_bitset_chunk *__fastcall fn_004018e9(c2_bitset *);

c2_bitset_chunk *__fastcall fn_0040189f(c2_bitset *bs, unsigned int n)
{
    int v1;
    c2_bitset_chunk *v0 = bs->chunks;
    c2_bitset *pcVar1;

    v1 = n & 0xffffffe0;
    pcVar1 = bs;
    do {
        if (v0 == (c2_bitset_chunk *)0x0) {
L_LAB_107018d6:
            (v0 = fn_004018e9(bs))->base = v1;
            v0->next = pcVar1->chunks;
            pcVar1->chunks = v0;
            v0->bits |= 1 << (n & 0x1f);
            return v0;
        }
        if (v1 <= v0->base) {
            if (v0->base == v1) {
                v0->bits |= 1 << (n & 0x1f);
                return v0;
            }
            goto L_LAB_107018d6;
        }
        pcVar1 = (c2_bitset *)&v0->next;
        v0 = v0->next;
    } while (1);
}
