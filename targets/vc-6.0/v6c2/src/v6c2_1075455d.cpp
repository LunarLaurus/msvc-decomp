// 0x1075455d OPEN flags=/O2 /Gr /Oa /Zp1 size=835
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// canon_OPPUSHSTATE in the debug symbols of a later release of this program.
struct TUPLE;
struct FUNC;
struct VAR { int unk0[6]; char *f18; char unk1c[20]; char f30; char unk31[13]; int f3e; };
struct SYM { int unk0[5]; TUPLE *f14; };
struct STATE { int unk0[2]; STATE *f8; STATE *fc; int f10; STATE *f14; STATE *f18; TUPLE *f1c; VAR *f20; unsigned f24; SYM *f28; int f2c; int unk30; FUNC *f34; };
struct LINK { LINK *next; TUPLE *f4; STATE *f8; };
struct PUSH { TUPLE *f0; STATE *f4; int f8; STATE *fc; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9[3]; TUPLE *fc; int unk10; SYM *f14; VAR *f18; TUPLE *f1c; PUSH *f20; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };
struct GRAPH { BLOCK *f0; BLOCK *f4; };
struct FUNC { VAR *f0; int unk4; GRAPH *f8; int unkc; int f10; int unk14[7]; int f30; int f34; int unk38[2]; };
void *fn_10701011(int, int);
void fn_107020fe(TUPLE *);
TUPLE *fn_1070bb3f(int, unsigned short);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
void fn_10754922(STATE *);

extern int g_107ac008;
extern FUNC *g_107ac380;
extern int g_1079bd9c;
extern STATE *g_1079bd98;
extern unsigned short g_107ac360;
extern "C" __declspec(dllimport) int __cdecl sprintf(char *, const char *, ...);
extern "C" unsigned __cdecl strlen(const char *);
void fn_107548a0(TUPLE *, TUPLE *);
STATE *fn_107548b1(int, int, int);
void fn_107012f4(TUPLE *);
void fn_107566db(TUPLE *);
TUPLE *fn_10702c32(int, unsigned short, SYM *);
TUPLE *fn_10701bcd(unsigned short, __int64);
TUPLE *fn_10713e6d(int, unsigned short, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10732955(TUPLE *);
TUPLE *fn_107272fd(TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
int fn_10703ea3();
TUPLE *fn_10703ece(int);
TUPLE *fn_107024cb();
void fn_10704135(FUNC *, TUPLE *, TUPLE *, int);
TUPLE *fn_1070b338(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10706dd4(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10702db0(int, unsigned char, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_10756e1a(TUPLE *);

void fn_1075455d(TUPLE *t)
{
    PUSH *push = t->f20;
    TUPLE *list = push->f0;
    TUPLE *last;
    TUPLE *end;
    TUPLE *entry;
    TUPLE *first;
    TUPLE *second;
    TUPLE *skip;
    TUPLE *test;
    TUPLE *compare;
    TUPLE *flag;
    STATE *state;
    FUNC *func;
    char *name;
    int kind;
    int conditional;
    int flags;
    int async;

    push->f0 = 0;
    if (list)
        fn_107548a0(list, 0);
    flags = push->f8;
    kind = flags & 7;
    async = flags & 0x10;
    conditional = kind == 4 && !async || flags & 0x40 ? 1 : 0;
    if (flags & 0x100) {
        fn_10754922(fn_107548b1(7, 0, 0));
        fn_107020fe(t);
        return;
    }
    if (async) {
        switch (kind) {
        case 2:
        case 4:
            fn_107012f4(list);
            break;
        default:
            state = fn_107548b1(kind, conditional, 1);
            state->f1c = list;
            fn_10754922(state);
            if (conditional) {
                flag = fn_10702c32(0x14a, 0x1004, state->f28);
                fn_10713e6d(0x173, 0x1004, flag, flag, fn_10701bcd(0x1004, state->f24), fn_10702120, t);
            }
        }
        fn_107566db(t);
        return;
    }
    if (kind == 4 && g_1079bd98) {
        state = g_1079bd98;
        push->f0 = 0;
        state->f34->f30++;
    } else {
        if (kind != 4) {
            state = fn_107548b1(kind, conditional, 0);
            if (kind != 2) {
                fn_10754922(state);
                state->f1c = list;
            }
        }
        list = fn_10732955(list);
        last = fn_107272fd(list);
        end = fn_1070bb3f(0x1a7, 0x1004);
        fn_1070b315(last, end);
        entry = fn_10703ece(fn_10703ea3());
        entry->f18->f30 = 0x54;
        entry->f18->f3e |= 1;
        fn_1070b315(entry, list);
        if (g_107ac008) {
            name = (char *)fn_10701011(0, strlen(g_107ac380->f0->f18) + 0x1d);
            sprintf(name, "__unwindfunclet$%s$%d", g_107ac380->f0->f18, g_1079bd9c++);
            entry->f18->f18 = name;
        }
        func = (FUNC *)fn_10701011(1, sizeof(FUNC));
        func->f0 = g_107ac380->f0;
        func->f10 = g_107ac380->f10;
        func->f34 |= 0x1000;
        first = fn_107024cb();
        second = fn_107024cb();
        fn_1070b315(first, second);
        fn_10704135(func, first, second, 1);
        fn_1070b315(first, entry);
        if (conditional) {
            g_107ac360 = 0;
            if (kind == 4) {
                g_1079bd98 = fn_107548b1(kind, 1, 0);
                state = g_1079bd98;
            }
            skip = fn_10703ece(fn_10703ea3());
            fn_10702120(end, skip);
            test = fn_1070b338(0x172, 0x1004, fn_10702c32(0x14a, 0x1004, state->f28), fn_10701bcd(0x1004, state->f24), fn_10702120, list);
            fn_10706dd4(0x17d, 0x1004, test->f1c, fn_10701bcd(0x1004, 0), fn_107023ea, test);
            compare = test->next;
            fn_10702db0(0x185, 1, skip, compare->f1c, compare, fn_107023ea, compare);
        }
        state->f20 = entry->f18;
        list = 0;
        fn_107548a0(func->f8->f0->f1c, func->f8->f4->f20);
        state->f34 = func;
        func->f30 = 1;
    }
    if (conditional) {
        flag = fn_10702c32(0x14a, 0x1004, state->f28);
        test = fn_1070b338(0x173, 0x1004, flag, fn_10701bcd(0x1004, state->f24), fn_10702120, t);
        fn_10701dd3(0x15b, 0x1004, flag, test->f1c, fn_107023ea, test);
    }
    if (list)
        fn_107012f4(list);
    t->f20->f4 = state;
    if (t->f1c && 1 << t->f1c->f8 & 6 && t->f1c->f14->f14)
        fn_10756e1a(t);
}
