// 0x10734e4b OPEN flags=/O2 /Gr /Oa size=760
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RegAssign in the debug symbols of a later release of this program.
struct TUPLE;
struct SET;
struct REG { int unk0[2]; REG *f8; int unkc[4]; unsigned f1c; int unk20[3]; REG *f2c; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; short unka; int unkc; unsigned char f10; char unk11[7]; union { TUPLE *f18; REG *reg; }; TUPLE *f1c; int f20; int f24; TUPLE *f28; int f2c; };
extern int g_107ac0b0, g_107ac054;
extern TUPLE *g_1079d6ec[];
extern SET *g_1079d6c8[];
extern unsigned *g_1079d710;
extern unsigned g_107adff4[];
int fn_10702317(SET *, int);
int fn_10735143(unsigned, REG *);
unsigned fn_1075a5d6(TUPLE *, TUPLE *, int);
unsigned fn_1075a833(TUPLE *, TUPLE *, int);
int fn_107119c2(TUPLE *, TUPLE *);
TUPLE *fn_1075a9d4(TUPLE *, TUPLE *, int *);
void fn_10760da8(unsigned, TUPLE *, TUPLE *, int);
unsigned fn_1075ac26(REG *, TUPLE *);
int fn_1078b776(TUPLE *, TUPLE *, REG *);

int fn_10734e4b(TUPLE *dst, TUPLE *t)
{
    REG *sym = dst->reg;
    int number = sym->f1c;
    REG *reg;
    TUPLE *src;
    TUPLE *next;
    TUPLE *place;
    unsigned *p;
    unsigned *start;
    unsigned r;
    unsigned best;
    int how;

    if (!sym->f2c && t->f4 == 1 && t->f18->f8 == 1) {
        reg = t->f18->reg->f8;
        if (reg->f1c >= 1 && reg->f1c <= 8 && reg->f1c != 5)
            sym->f2c = reg;
    }
    if (!sym->f2c && t->f4 == 18) {
        src = t->f18;
        if (src->f8 == 5 && src->f28 && !src->f20 && (!src->f2c || !(src->f10 & 15) && !src->f24))
            sym->f2c = src->f28->reg;
    }
    if (sym->f2c) {
        r = sym->f2c->f1c;
        if (!g_1079d6ec[r] && !fn_10702317(g_1079d6c8[r], number))
            return fn_10735143(r, sym);
    }
    if (g_107ac0b0) {
        p = g_1079d710;
        start = p;
        do {
            if (*p == 0 || *p >= 4) {
                p = g_107adff4;
                if (start == p)
                    break;
            }
            r = *p++;
            if (!g_1079d6ec[r] && !fn_10702317(g_1079d6c8[r], number)) {
                if (*p == 0 || *p >= 4)
                    g_1079d710 = g_107adff4;
                else
                    g_1079d710 = p;
                return fn_10735143(r, sym);
            }
        } while (p != start);
    }
    for (p = g_107adff4; (r = *p++) != 0; ) {
        if (!g_1079d6ec[r] && !fn_10702317(g_1079d6c8[r], number))
            return fn_10735143(r, sym);
    }
    r = fn_1075a5d6(t, dst, number);
    if (r)
        return fn_10735143(r, sym);
    if (g_107ac054 && !t->f1c->next) {
        r = fn_1075a833(t, dst, number);
        if (r)
            return fn_10735143(r, sym);
    }
    for (next = t->next; !(next->f9 & 1); next = next->next)
        ;
    best = 0;
    for (p = g_107adff4; (r = *p++) != 0; ) {
        if (!fn_10702317(g_1079d6c8[r], number) && !fn_107119c2(g_1079d6ec[r], t)) {
            place = fn_1075a9d4(g_1079d6ec[r], next, &how);
            if (place != next) {
                fn_10760da8(r, t, place, how);
                return fn_10735143(r, sym);
            }
            best = r;
        }
    }
    r = fn_1075ac26(sym, t);
    if (r)
        return fn_10735143(r, sym);
    if (best) {
        fn_1075a9d4(g_1079d6ec[best], next, &how);
        fn_10760da8(best, t, next, how);
        return fn_10735143(best, sym);
    }
    return fn_1078b776(t, dst, sym);
}
