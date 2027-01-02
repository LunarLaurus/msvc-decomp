// 0x1074e7db OPEN flags=/O2 /Gr /Ow size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SwNumCases in the debug symbols of a later release of this program.
struct RANGE { int low; int high; };
struct CASE { CASE *next; int unk4; union { __int64 low; RANGE lows; }; __int64 high; };

void fn_1074e7db(CASE *c, long count, int *values, __int64 *range, int *compares)
{
    int *v0 = compares;

    *values = 0;
    *v0 = 0;
    *(RANGE *)range = c->lows;
    CASE *last = 0;

    for (; count--; c = c->next) {
        *values += c->high - c->low + 1;
        *v0 += 1;
        if (c->high != c->low) {
            *v0 += 1;
        }
        last = c;
    }
    *range = last->high - *range;
}
