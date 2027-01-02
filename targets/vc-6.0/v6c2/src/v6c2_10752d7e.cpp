// 0x10752d7e OPEN flags=/O2 /Gr /Ow size=142
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// init_object_is_zero in the debug symbols of a later release of this program.
struct INIT { int unk0[2]; unsigned short kind; unsigned short size; union { char c; short s; int i[2]; char bytes[1]; char *p; }; };

int fn_10752d7e(INIT *init)
{
    int i;
    int size;
    int bits;

    switch (init->kind) {
    case 1:
    case 2:
    case 3:
        switch (init->size) {
        case 1:
            return init->c == 0;
        case 2:
            return init->s == 0;
        case 4:
            return init->i[0] == 0;
        case 8:
            return init->i[0] == 0 && init->i[1] == 0;
        }
        break;
    case 5:
        size = init->size;
        bits = 0;
        for (i = 0; i < size; i++)
            bits |= init->bytes[i];
        return bits == 0;
    case 6:
        size = init->size;
        bits = 0;
        for (i = 0; i < size; i++)
            bits |= init->p[i];
        return bits == 0;
    }
    return 0;
}
