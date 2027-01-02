// 0x10755303 OPEN flags=/O2 /Gr /Ow size=690
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// canon_OPDTORACTION in the debug symbols of a later release of this program.
struct TUPLE;
struct LIST;
struct NODE { NODE *next; TUPLE *f4; };
struct STATE { int unk0[2]; STATE *f8; int unkc; unsigned kind : 8; unsigned hasFlag : 1; unsigned cleaned : 1; int unk14[2]; TUPLE *f1c; int unk20; unsigned f24; int f28; int f2c; };
struct EXTRA { union { int count; TUPLE *start; }; union { STATE *state; TUPLE *group; LIST *states; }; unsigned flags; NODE *nodes; };
struct TUPLE { TUPLE *next; int unk4[2]; TUPLE *fc; int unk10[3]; TUPLE *f1c; EXTRA *f20; };
extern STATE *g_1079bd88;
extern unsigned short g_107ac3f8;
STATE *fn_10754972();
void fn_10754922(STATE *);
LIST *fn_10754981(LIST *, STATE *);
TUPLE *fn_1070bb3f(int, unsigned short);
void *fn_10701011(int, int);
void fn_10702120(TUPLE *, TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
TUPLE *fn_10702a51(unsigned short);
TUPLE *fn_10702db0(int, unsigned char, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10732955(TUPLE *);
void fn_107555b5(TUPLE *, int);
TUPLE *fn_107555ca(TUPLE *);
TUPLE *fn_107272fd(TUPLE *);
void *fn_10703ea3();
TUPLE *fn_10703ece(void *);
TUPLE *fn_10702c32(int, unsigned short, int);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10706dd4(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10713e6d(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_107020fe(TUPLE *);
void fn_1076a8ea(const char *, int);

#define Finish() \
    extra = (EXTRA *)fn_10701011(1, sizeof(EXTRA)); \
    extra->group = groups; \
    extra->flags = flags; \
    extra->count = members; \
    extra->nodes = nodes; \
    start->f20 = extra; \
    groups = start; \
    nodes = 0; \
    members = 0; \
    first = 0; \
    end = fn_1070bb3f(0x1a3, 0x1004); \
    fn_1070b315(tail, end); \
    tail = end; \
    end->f20 = (EXTRA *)fn_10701011(1, sizeof(EXTRA)); \
    end->f20->start = start

#define SetStates() \
    while (groups) { \
        next = groups; \
        groups = groups->f20->group; \
        next->f20->states = states; \
    }

void fn_10755303(TUPLE *t)
{
    TUPLE *start57;
    EXTRA *info = t->f20;
    int count = info->count;
    unsigned flags = info->flags;
    unsigned kind = flags & 7;
    TUPLE *start15;
    int pops = flags & 0x20;
    TUPLE *tail = 0;
    STATE *stop = 0;
    int members = 0;
    LIST *states = 0;
    TUPLE *groups = 0;
    TUPLE *first = 0;
    NODE *nodes = 0;
    NODE *last;
    NODE *node;
    NODE *before;
    TUPLE *list;
    TUPLE *start;
    TUPLE *end;
    TUPLE *label67;
    TUPLE *next;
    TUPLE *mark;
    TUPLE *label;
    TUPLE *leaf;
    EXTRA *extra;
    STATE *state;

    if (!g_1079bd88)
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\ehexcept.c", 0x37b);
    if (pops)
        state = fn_10754972();
    else
        state = g_1079bd88;
    for (;;) {
        if (!state)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\ehexcept.c", 0x37f);
        if (state->kind != kind) {
            switch (state->kind) {
            case 1:
                stop = state;
                count++;
                break;
            case 6:
                count++;
                break;
            default:
                if (members) {
                    start = fn_1070bb3f(0x1a2, 0x1004);
                    if (first && first->fc) {
                        fn_10702120(first, start);
                    } else {
                        start->next = first;
                        first->fc = start;
                        if (!tail)
                            tail = start;
                    }
                    Finish();
                }
                SetStates()
                states = 0;
                tail = fn_10702db0(0x187, 0, fn_10702a51(0x1004), 0, 0, tail ? fn_1070b315 : 0, tail);
                break;
            }
        } else {
            if (members && state->cleaned) {
                start = fn_1070bb3f(0x1a2, g_107ac3f8);
                if (first->fc) {
                    fn_10702120(first, start);
                } else {
                    start->next = first;
                    first->fc = start;
                }
                Finish();
            } else if (!state->cleaned) {
                states = fn_10754981(states, state);
                state->f2c++;
                members++;
                mark = fn_1070bb3f(0x1a8, 0x1004);
                mark->f20 = (EXTRA *)fn_10701011(1, sizeof(EXTRA));
                mark->f20->state = state;
                if (tail)
                    fn_1070b315(tail, mark);
                if (!first)
                    first = mark;
                tail = mark;
                if (!nodes)
                    nodes = last = (NODE *)fn_10701011(1, sizeof(NODE));
                else {
                    last->next = (NODE *)fn_10701011(1, sizeof(NODE));
                    last = last->next;
                }
                last->f4 = mark;
            }
            if (state->hasFlag) {
                label = fn_10703ece(fn_10703ea3());
                tail = fn_1070b338(0x172, 0x1004, fn_10702c32(0x14a, 0x1004, state->f28), fn_10701bcd(0x1004, state->f24), tail ? fn_1070b315 : 0, tail);
                mark = fn_10706dd4(0x17d, 0x1004, tail->f1c, fn_10701bcd(0x1004, 0), fn_1070b315, tail);
                mark = fn_10702db0(0x185, 1, label, mark->f1c, mark, fn_1070b315, mark);
                tail = fn_10702c32(0x14a, 0x1004, state->f28);
                mark = fn_10713e6d(0x172, 0x1004, tail, tail, fn_10701bcd(0x1004, ~state->f24), fn_1070b315, mark);
                if (pops) {
                    tail = state->f1c;
                    state->f1c = 0;
                } else {
                    tail = fn_10732955(state->f1c);
                }
                fn_107555b5(tail, 0);
                fn_1070b315(mark, tail);
                tail = fn_107272fd(tail);
                fn_1070b315(tail, label);
                tail = label;
            } else {
                if (pops) {
                    list = state->f1c;
                    state->f1c = 0;
                } else {
                    list = fn_10732955(state->f1c);
                }
                fn_107555b5(list, 0);
                if (tail)
                    fn_1070b315(tail, list);
                tail = fn_107272fd(list);
            }
        }
        if (--count <= 0)
            break;
        if (pops)
            state = fn_10754972();
        else
            state = state->f8;
    }
    if (stop)
        fn_10754922(stop);
    if (!tail) {
        info->states = states;
        return;
    }
    if (members) {
        start15 = fn_1070bb3f(0x1a2, 0x1004);
        if (first->fc) {
            fn_10702120(first, start15);
        } else {
            start15->next = first;
            first->fc = start15;
        }
        extra = (EXTRA *)fn_10701011(1, sizeof(EXTRA));
        extra->group = groups;
        extra->flags = flags;
        extra->count = members;
        extra->nodes = nodes;
        start15->f20 = extra;
        groups = start15;
        end = fn_1070bb3f(0x1a3, 0x1004);
        fn_1070b315(tail, end);
        tail = end;
        end->f20 = (EXTRA *)fn_10701011(1, sizeof(EXTRA));
        end->f20->start = start15;
    }
    SetStates()
    fn_1070b315(t, fn_107555ca(tail));
    fn_107020fe(t);
}
