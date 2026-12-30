// 0x1077fe70 MATCH flags=/O2 /Gr /Ow size=40
struct c2_bitvec;
struct c2_bitvec { unsigned int *words; unsigned char arena; unsigned char pad_05 [3]; unsigned int nbits_0 : 24; unsigned int nbits_24 : 8; };

unsigned int __fastcall fn_1077fe70(c2_bitvec *v)
{
    int v0;
    unsigned int *puVar2 = v->words;

    v0 = (v->nbits_0 + 0x1f) >> 5;
    if (1) {
        do {
            if (v0 == 0) {
                return 1;
            }
            if (*puVar2 != 0) {
                break;
            }
            v0--;
            puVar2++;
        } while (1);
    }
    return 0;
}
