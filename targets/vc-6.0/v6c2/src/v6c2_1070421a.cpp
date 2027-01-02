// 0x1070421a OPEN flags=/O2 /Gr /Ow size=198
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgCoalesceLabels in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; char unk9[19]; TUPLE *f1c; };
struct FUNC { int unk0[2]; TUPLE **f8; };
int fn_107042e0(TUPLE *);
void fn_1070b2cc(TUPLE *, TUPLE *, TUPLE *);

void fn_1070421a(FUNC *func)
{
    int inside = 0;
    int user;
    TUPLE *first;
    TUPLE *keep;
    TUPLE *last;
    TUPLE *t;
    TUPLE *next;

    for (t = (*func->f8)->f1c; t; t = next) {
        next = t->next;
        if (t->f8 == 22)
            continue;
        if (t->f8 == 26) {
            if (!inside) {
                inside = 1;
                keep = t;
                first = t;
                last = 0;
                user = fn_107042e0(t);
            } else {
                if (fn_107042e0(t)) {
                    if (user) {
                        if (last)
                            fn_1070b2cc(first, last, keep);
                        keep = t;
                        first = t;
                        last = 0;
                        continue;
                    }
                    user = 1;
                    keep = t;
                }
                last = t;
            }
        } else if (inside) {
            if (last)
                fn_1070b2cc(first, last, keep);
            inside = 0;
        }
    }
}
