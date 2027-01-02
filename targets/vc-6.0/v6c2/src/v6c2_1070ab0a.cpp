// 0x1070ab0a OPEN flags=/O2 /Gr /Ow size=319
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1070ac0f is the counterpart of two places in the o...
// DISTANCE order=92 size=17 slots=0 regs_local=0 regs_eval=0 bytes=242
// OPEN: this source repeats 7 instructions of a shared ending that the program holds once
// FactConst in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[15]; TUPLE *f18; };
extern int g_1079f1a8;
extern int g_1079f1f0;
extern int g_1079f1f4;
void fn_1070919c(TUPLE *);
TUPLE *fn_1070aaa1(TUPLE *);
void fn_1074b60c(TUPLE *, int, int);
int fn_1074b6f2(TUPLE *, TUPLE *, TUPLE *, int);
void fn_1074b8d4(TUPLE *, TUPLE *, TUPLE *, int, int);

int fn_1070ab0a(TUPLE *t, int inner, int outer)
{
    int changed = 0;
    int count = 0;
    TUPLE *a;
    TUPLE *b;
    TUPLE *c;
    TUPLE *e;

    g_1079f1f0 = outer;
    g_1079f1f4 = inner;
    for (a = t->f18; a; a = a->next) {
        e = a;
        if (a->f4 == outer)
            e = a->f18;
        if (e->f8 == 7)
            count++;
        else if (e->f4 == inner) {
            if (inner == 0x171 || inner == 0x177) {
                if (e->f18->next->f8 == 7)
                    count++;
            } else {
                for (c = e->f18; c; c = c->next) {
                    if (c->f8 == 7) {
                        count++;
                        break;
                    }
                }
            }
        }
        if (count >= 2)
            break;
    }
    if (count < 2)
        return 0;
    fn_1070919c(t);
    fn_1074b60c(t, inner, outer);
    for (a = t->f18; a; a = a->next) {
        c = fn_1070aaa1(a);
        if (c->f8 != 7)
            break;
        if (t->f4 == 0x173 && inner == 0x172 && c == a)
            break;
        for (b = a->next; b; b = b->next) {
            c = fn_1070aaa1(b);
            if (c->f8 != 7)
                break;
            if (t->f4 == 0x173 && inner == 0x172 && c == b)
                break;
            if (fn_1074b6f2(t, a, b, inner)) {
                changed = g_1079f1a8 = 1;
                fn_1074b8d4(t, a, b, inner, outer);
                goto done;
            }
        }
    }
done:
    return changed;
}
