// 0x00485072 MATCH flags=/O2 /Gr /Ow size=46
struct c2_bitvec;
struct c2_bitvec { unsigned int *words; bool arena; unsigned char pad_05 [3]; unsigned int nbits_0 : 24; unsigned int nbits_24 : 8; };

unsigned int __fastcall fn_00485072(c2_bitvec *v)
{
    unsigned int *puVar2 = v->words;
    int v0 = (0x1f + v->nbits_0) >> 5;

    if (!1) {
    } else {
        do {
            if (v0 != 0) {
                goto L;
            }
            return 1;
L:
            if (*puVar2 != 0) {
                break;
            }
            v0--;
            puVar2++;
        } while (1);
    }
    return 0;
}
