// 0x10757082 OPEN flags=/O2 /Gr /Ow size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptGetArg in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; struct TUPLE *f14; };
struct TUPLE { TUPLE *next; int unk4[4]; TUPLE *f14; TUPLE *f18; };

TUPLE *fn_10757082(int n, TUPLE *call)
{
    TUPLE *arg;
    int k = n - 1;

    switch (k) {
    case 0:
        arg = call->f18;
        break;
    case 1:
        arg = call->f18->next;
        break;
    case 2:
        arg = call->f18->next->next;
        break;
    case 3:
        arg = call->f18->next->next->next;
        break;
    default:
        __assume(0);
    }
    return arg->f14->f14->f18;
}
