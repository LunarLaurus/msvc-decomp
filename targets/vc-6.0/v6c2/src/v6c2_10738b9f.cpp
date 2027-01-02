// 0x10738b9f OPEN flags=/O2 /Gr /Zp1 size=1140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgCodeMotion in the debug symbols of a later release of this program.
struct TUPLE;
struct SYM { char unk0[50]; TUPLE *f32; int unk36; int f3a; };
struct TUPLE { TUPLE *next; unsigned f4; unsigned char f8; unsigned char f9; short unka; TUPLE *fc; int unk10; SYM *f14; union { TUPLE *f18; SYM *label; }; int unk1c; int f20; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };
struct GRAPH { BLOCK *f0; BLOCK *f4; };
struct FUNC { int unk0[2]; GRAPH *f8; };
extern int g_107ac0b0;
void fn_10735280(TUPLE *, TUPLE *, TUPLE *);
void fn_107020fe(TUPLE *);
int fn_107140ec(TUPLE *, TUPLE **);
TUPLE *fn_1070138e(TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
int fn_107352ae(TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
void fn_107025c8(TUPLE *, TUPLE *);
void fn_1073fe2f(TUPLE *);

#define IsGoto(t) ((t)->f8 == 0x11 && !(t)->f20 && (t)->f4 != 0x18b)
#define HasTarget(t) ((t)->f18->f8 == 4 && (t)->f18->f14->f32)
#define Target(t) ((t)->f18->f14->f32)
#define IsReal(t) ((t)->f4 != 0x162 && ((t)->f9 & 1) && !((t)->f4 > 0 && (t)->f4 < 0x144))
#define Limit (g_107ac0b0 ? 20 : 2)

__inline TUPLE *Find(TUPLE *t, TUPLE *wanted)
{
    while (t && t != wanted)
        t = t->next;
    return t;
}

void fn_10738b9f(FUNC *func)
{
    TUPLE *t;
    TUPLE *next;
    TUPLE *last;
    TUPLE *label;
    TUPLE *end;
    TUPLE *prev;
    TUPLE *to;
    TUPLE *copy;
    TUPLE *from;
    int skip;
    int count;

    last = func->f8->f4->f20;
    for (t = func->f8->f0->f1c->next; t != last; t = next) {
        next = t->next;
        if (IsGoto(t) && HasTarget(t) && !(t->f9 & 8) && t->next->f8 == 0x1a) {
            label = Target(t);
            prev = label->fc;
            if ((IsGoto(prev) || prev->f8 == 0xf) && t->next != label && Find(t->next, label)) {
                end = label->next;
                while (!IsGoto(end) && end->f8 != 0xf)
                    end = end->next;
                if (!end)
                    end = func->f8->f4->f20->fc->fc;
                fn_10735280(end->next, t->next, prev);
                fn_107020fe(t);
            }
        }
    }
    last = func->f8->f4->f20;
    for (t = func->f8->f0->f1c->next; t != last; t = next) {
        next = t->next;
        if (!IsGoto(t) || !HasTarget(t) || (t->f9 & 8))
            continue;
        if (fn_107140ec(t, &next))
            continue;
        skip = 0;
        label = Target(t);
        for (end = label->next; end; end = end->next) {
            if (end->f4 == 0x162)
                continue;
            if (IsReal(end))
                break;
            switch (end->f8) {
            case 0x1a:
                skip = 1;
                continue;
            case 0xf:
            case 0x11:
            case 0x13:
            case 0x18:
                break;
            default:
                continue;
            }
            break;
        }
        if (end->f8 == 0x18 || IsReal(end) || end->f8 == 0x13 || end == t)
            continue;
        if (end->f8 == 0x11 && (end->f20 || end->f4 == 0x18b))
            continue;
        if (end->f8 == 0x11 && !HasTarget(end))
            continue;
        if (IsGoto(end) && HasTarget(end) && Target(end) == label)
            continue;
        prev = fn_1070138e(label);
        if (!skip && IsGoto(prev) && !(HasTarget(prev) && Target(prev) == label)) {
            label->fc->next = end->next;
            end->next->fc = label->fc;
            end->next = 0;
            fn_1070b315(t, label);
            fn_107020fe(t);
            next = end;
            continue;
        }
        count = 0;
        for (from = label->next; count <= Limit; from = from->next) {
            if (from->f9 & 1)
                count += fn_107352ae(from);
            if (from == end)
                break;
        }
        if (count > Limit)
            continue;
        from = label->next;
        to = t;
        for ( ; ; from = from->next) {
            if (from->f8 == 0x1a) {
                if (from == end)
                    break;
                continue;
            }
            copy = fn_10701ed1(from);
            fn_107023ea(to, copy);
            if (copy->f8 == 0x11 && HasTarget(copy))
                fn_107025c8(Target(copy), copy);
            to = copy;
            if (from == end)
                break;
        }
        prev = t->fc;
        fn_107020fe(t);
        if (prev->f8 == 0xe)
            fn_1073fe2f(prev);
        if (IsGoto(to))
            next = to;
    }
    t = func->f8->f4->f20;
    while (t->f8 != 0x16)
        t = t->fc;
    while (t->f8 == 0x16)
        t = t->fc;
    if (t->f8 == 0x1a && !t->label->f3a)
        t = t->fc;
    while (t->f4 == 0xb9)
        t = t->fc;
    if (t->f8 == 0xe)
        fn_1073fe2f(t);
}
