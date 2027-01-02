// 0x10722dc2 OPEN flags=/O2 /Gr /Oa size=603
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10722f68 is the counterpart of tw...
// DISTANCE order=152 size=101 slots=2 regs_local=7 regs_eval=1 bytes=456
// OPEN: this source repeats 2 instructions of a shared ending that the program holds once
struct SET;
struct REG;
struct TUPLE;
struct INFO { int unk0[3]; int fc; };
struct SYM { int unk0[2]; INFO *f8; int unkc[2]; TUPLE *f14; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; short unka; TUPLE *fc; unsigned char f10; char unk11[3]; union { SYM *f14; SET *set; }; union { TUPLE *f18; REG *reg; }; TUPLE *f1c; };
struct BLOCK { BLOCK *next; int unk4[6]; TUPLE *f1c; TUPLE *f20; int unk24[7]; SET *f40; SET *f44; SET *f48; };
struct REG { int unk0; char unk4; unsigned char f5; short unk6; int unk8[3]; TUPLE *f14; int unk18; int f1c; int unk20[2]; BLOCK *f28; int unk2c; BLOCK *f30; };
struct LIST { int unk0[3]; LIST *fc; int unk10[2]; REG *f18; };
extern int g_107ae0b4;
int fn_10702317(SET *, int);
void fn_107018fc(SET *, int);
void fn_107023f9(SET *, int);
TUPLE *fn_107119c2(REG *, TUPLE *);
void fn_10768ceb(int, TUPLE *);
void fn_107020fe(TUPLE *);
void fn_1072301d(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
void fn_10702c7b(TUPLE *, TUPLE *, TUPLE *);
void fn_1070178e(SYM *, TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);

__inline void Extend(REG *reg, BLOCK *last)
{
    BLOCK *block;

    for (block = reg->f30; block; block = block->next) {
        if (block == last)
            break;
    }
    if (block)
        reg->f30 = last;
}

__inline void Advance(REG *reg, REG *old)
{
    TUPLE *t;

    if (reg && !(reg->f5 & 4)) {
        for (t = reg->f14; t; t = t->next) {
            if (t == old->f14)
                break;
        }
        if (t)
            reg->f14 = t;
    }
}

__inline int Replace(TUPLE *t, REG *old, TUPLE *copy)
{
    TUPLE *s;
    TUPLE *after;
    TUPLE *n;

    for (s = t->f18; s; s = after) {
        after = s->next;
        if (s->f8 == 1 && s->reg == old) {
            if (s->f10 & 0x20)
                fn_1072301d(t, s, copy);
            else {
                n = fn_10701ed1(copy);
                fn_10702c7b(n, n->f1c, t->f1c);
                if (1 << n->f1c->f8 & 6 && n->f1c->f14->f14) {
                    if (n->f1c->f14->f8->fc)
                        fn_1070178e(n->f1c->f14, n);
                    else
                        n->f1c->f14->f14 = n;
                }
                fn_10702120(t, n);
                fn_107020fe(t);
                break;
            }
        }
    }
    return 0;
}

void fn_10722dc2(TUPLE *copy, REG *old, LIST *list)
{
    REG *first;
    REG *second;
    BLOCK *block;
    TUPLE *t;
    TUPLE *next;
    BLOCK *last;

    if (list) {
        first = list->f18;
        last = old->f30;
        Extend(first, last);
        if (list->fc) {
            second = list->fc->f18;
            Extend(second, last);
        } else
            second = 0;
    } else {
        first = 0;
        second = 0;
    }
    for (block = old->f28;; block = block->next) {
        if (first) {
            if (fn_10702317(block->f40, old->f1c)) {
                fn_107018fc(block->f40, first->f1c);
                if (second)
                    fn_107018fc(block->f40, second->f1c);
            }
            if (fn_10702317(block->f44, old->f1c)) {
                fn_107018fc(block->f44, first->f1c);
                if (second)
                    fn_107018fc(block->f44, second->f1c);
            }
        } else
            fn_107023f9(block->f48, old->f1c);
        fn_107023f9(block->f40, old->f1c);
        fn_107023f9(block->f44, old->f1c);
        for (t = block->f1c; t != block->f20; t = next) {
            next = t->next;
            if (t->f9 & 1) {
                if (t != copy && fn_107119c2(old, t)) {
                    if (g_107ae0b4)
                        fn_10768ceb(g_107ae0b4, t);
                    if (first && !(first->f5 & 4) && first->f14 == t)
                        first->f14 = next;
                    if (second && !(second->f5 & 4) && second->f14 == t)
                        second->f14 = next;
                    fn_107020fe(t);
                    continue;
                }
                if (Replace(t, old, copy))
                    fn_107020fe(t);
            } else if (t->f8 == 27)
                fn_107023f9(t->set, old->f1c);
        }
        if (block == old->f30)
            break;
    }
    Advance(first, old);
    Advance(second, old);
    fn_107020fe(copy);
}
