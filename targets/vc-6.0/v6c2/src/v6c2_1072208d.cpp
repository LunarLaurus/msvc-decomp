// 0x1072208d OPEN flags=/O2 /Gr /Ow size=359
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x107221d4, inside the 359 bytes the ...
// DISTANCE order=101 size=9 slots=0 regs_local=1 regs_eval=1 bytes=284
// ComponentKilled in the debug symbols of a later release of this program.
struct SET;
struct WEB { int unk0[7]; int f1c; };
struct SYM { int unk0[2]; SYM *f8; int unkc[5]; int f20; int f24; };
struct BLOCK { int unk0[17]; SET *f44; };
struct LABEL { int unk0; BLOCK *f4; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; short unka; TUPLE *fc; int unk10; union { SYM *f14; LABEL *f14l; }; union { TUPLE *f18; WEB *f18w; }; TUPLE *f1c; };
int fn_10703a4e(SYM *, void *);
int fn_10702317(SET *, int);

__inline int Overlap(SYM *a, SYM *b)
{
    return a == b || a->f24 < b->f20 + b->f24 && b->f24 < a->f20 + a->f24;
}

int fn_1072208d(SYM *sym, TUPLE *stop, TUPLE *start, WEB *web)
{
    int live = 1;
    TUPLE *t;
    TUPLE *op;
    SYM *home;

    if (stop != start) {
        home = sym->f8;
        for (t = start->fc; t != stop; t = t->fc) {
            if (t->f9 & 1) {
                if (live) {
                    for (op = t->f1c; op; op = op->next) {
                        switch (op->f8) {
                        case 1:
                            if (op->f18w == web) {
                                live = 0;
                                break;
                            }
                        case 2:
                            if (home == op->f14->f8 && Overlap(sym, op->f14))
                                return 1;
                            break;
                        case 6:
                            if (fn_10703a4e(home, op->f1c))
                                return 1;
                            break;
                        case 11:
                            if (fn_10703a4e(home, op->f14))
                                return 1;
                            break;
                        }
                    }
                } else {
                    for (op = t->f18; op; op = op->next) {
                        if (op->f8 == 1 && op->f18w == web)
                            live = 1;
                    }
                }
            } else if (t->f8 == 25 && t->f14)
                live = fn_10702317(t->f14l->f4->f44, web->f1c);
        }
    }
    return 0;
}
