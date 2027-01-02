// 0x107555da OPEN flags=/O2 /Gr size=322
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// pop_mbargs in the debug symbols of a later release of this program.
struct TUPLE;
struct FUNC;
struct VAR { int unk0[6]; char *f18; char unk1c[20]; char f30; char unk31[13]; int f3e; };
struct SYM { int unk0[5]; TUPLE *f14; };
struct STATE { int unk0[2]; STATE *f8; STATE *fc; int f10; STATE *f14; STATE *f18; TUPLE *f1c; VAR *f20; unsigned f24; SYM *f28; int f2c; int unk30; FUNC *f34; };
struct LINK { LINK *next; TUPLE *f4; STATE *f8; };
struct PUSH { int f0; STATE *f4; int f8; STATE *fc; };
struct POP { TUPLE *f0; LINK *f4; int f8; LINK *fc; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[3]; TUPLE *fc; int unk10; SYM *f14; VAR *f18; TUPLE *f1c; union { PUSH *f20; POP *pop; }; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };
struct GRAPH { BLOCK *f0; BLOCK *f4; };
struct FUNC { VAR *f0; int unk4; GRAPH *f8; int unkc; int f10; int unk14[7]; int f30; int f34; int unk38[2]; };
void *fn_10701011(int, int);
void fn_107020fe(TUPLE *);
TUPLE *fn_1070bb3f(int, unsigned short);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
void fn_10754922(STATE *);

extern STATE *g_1079bd88;
LINK *fn_10754e83(LINK *, TUPLE *);
void fn_1076a8ea(const char *, int);
STATE *fn_10754972();
TUPLE *fn_10755b7b(STATE *, STATE *, STATE *, TUPLE *);
LINK *fn_10754981(LINK *, STATE *);
STATE *fn_10788985(STATE *);

TUPLE *fn_107555da(TUPLE *t)
{
    POP *pop = t->pop;
    int kind = pop->f8 & 7;
    LINK *places = pop->fc;
    LINK *list = fn_10754e83(pop->f4, pop->f0);
    LINK *states;
    TUPLE *p;
    TUPLE *previous;
    TUPLE *place;
    TUPLE *made;
    STATE *state;
    STATE *base;
    STATE *copy;
    STATE *first;
    PUSH *push;
    int top;
    int count;

    for (p = t; p; p = p->next) {
        if (p->f4 == 0x1a3 && p->pop->f0 == t)
            break;
    }
    previous = t->fc;
    fn_107020fe(t);
    if (!list) {
        p->f20->f4 = g_1079bd88;
        return previous->next;
    }
    top = 1;
    for (;;) {
        state = top ? g_1079bd88 : state->f8;
        if (!state)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\ehexcept.c", 0x9bf);
        if ((state->f10 & 0xff) == 6) {
            top = 0;
            continue;
        }
        base = state->fc;
        if (!base)
            base = state;
        if (list->f8 != base) {
            if (kind == (state->f10 & 0xff)) {
                top = 0;
                continue;
            }
            first = fn_10754972();
            base = first->f14;
            states = 0;
            do {
                state = fn_10754972();
                state->f2c--;
                list = list->next;
                states = fn_10754981(states, state);
            } while (list);
            copy = fn_10788985(first);
            made = fn_1070bb3f(0x1a0, 0x1004);
            push = (PUSH *)fn_10701011(1, 16);
            made->f20 = push;
            push->f4 = copy;
            fn_107023ea(places->f4->fc, made);
            fn_10754922(copy);
            count = 0;
            while (states->next) {
                copy = fn_10788985(states->f8);
                made = fn_1070bb3f(0x1a0, 0x1004);
                push = (PUSH *)fn_10701011(1, 16);
                made->f20 = push;
                push->f4 = copy;
                fn_107023ea(places->f4->fc, made);
                fn_10754922(copy);
                states = states->next;
                count++;
            }
            state = g_1079bd88;
            place = places->f4->fc;
            fn_107020fe(places->f4);
            places = places->next;
            made = fn_10755b7b(state->f14, base, state, place);
            made->f20->f0 = 1;
            made->f20->fc = state;
            while (count--) {
                state = fn_10754972();
                place = places->f4->fc;
                fn_107020fe(places->f4);
                places = places->next;
                made = fn_10755b7b(state->f18, state->f14, state, place);
                made->f20->f0 = 1;
                made->f20->fc = state->f8;
            }
            p->f20->f4 = g_1079bd88;
            return previous->next;
        }
        list = list->next;
        if (--state->f2c == 0) {
            if (top)
                fn_10754972();
            else {
                while (fn_10754972() != state)
                    ;
                top = 1;
            }
        } else
            top = 0;
        place = places->f4->fc;
        fn_107020fe(places->f4);
        places = places->next;
        made = fn_10755b7b(state->f18, state->f14, state, place);
        made->f20->f0 = 1;
        made->f20->fc = state->f8;
        if (!list)
            break;
    }
    p->f20->f4 = g_1079bd88;
    return previous->next;
}
