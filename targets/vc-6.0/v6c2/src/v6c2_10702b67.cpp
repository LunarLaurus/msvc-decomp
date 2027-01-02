// 0x10702b67 OPEN flags=/O2 /Gr /Ow size=101
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10702a4a differs
// DISTANCE order=32 size=11 slots=0 regs_local=0 regs_eval=0 bytes=74
// SbvAnd in the debug symbols of a later release of this program.
struct CHUNK { unsigned index; CHUNK *next; unsigned bits; };
struct SET { CHUNK *first; };
void fn_10702a4a(SET *);
void fn_10702bcc(SET *, CHUNK *);

void fn_10702b67(SET *to, SET *from)
{
    CHUNK *src = from->first;
    CHUNK *dst = to->first;
    CHUNK *next;

    if (!src) {
        fn_10702a4a(to);
        return;
    }
    for (; dst; dst = next) {
        if (!src) {
            next = dst->next;
            fn_10702bcc(to, dst);
        } else if (src->index == dst->index) {
            next = dst->next;
            dst->bits &= src->bits;
            if (!dst->bits)
                fn_10702bcc(to, dst);
            src = src->next;
        } else if (dst->index < src->index) {
            next = dst->next;
            fn_10702bcc(to, dst);
        } else {
            next = dst;
            src = src->next;
        }
    }
}
