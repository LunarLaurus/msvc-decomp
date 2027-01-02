// 0x1074e38b OPEN flags=/O2 /Gr size=1104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SwChooseMethod in the debug symbols of a later release of this program; the helpers are named after that release too.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short size : 12; unsigned short base : 4; };
struct CASE { CASE *next; int unk4; __int64 low; __int64 high; TUPLE *label; };
struct LIMITS { unsigned linear; int unk4[3]; };
struct PROBE;
extern int g_1079f1f8;
extern int g_107ac0b0;
extern LIMITS g_107a3290[2];
void *fn_10701011(int, int);
void fn_10701b9d(TUPLE *);
void fn_107023ea(TUPLE *, TUPLE *);
TUPLE *fn_10702db0(int, unsigned char, TUPLE *, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_1070130c(TUPLE *);
void fn_1070b315(TUPLE *, TUPLE *);
int fn_1074e1bc(CASE *);
void fn_1074e7db(CASE *, int, unsigned *, unsigned __int64 *, unsigned *);
PROBE *fn_1074e85b(CASE *, TUPLE *, int, TUPLE *);
TUPLE *fn_1074e9cb(CASE *, TUPLE *, int, int, int, TUPLE *, TUPLE *, PROBE *);
TUPLE *fn_1074eb2d(CASE *, TUPLE *, int, TUPLE *, TUPLE *);
int fn_1074f819(CASE *, TUPLE *);
unsigned fn_107761f0(CASE *, int);
unsigned fn_10776268(int, unsigned);
void fn_10766b22(CASE *, unsigned, int, unsigned __int64, CASE **, int *);
TUPLE *fn_10766c7c(CASE *, TUPLE **, TUPLE *, TUPLE *);

__inline int SwUseIgnore(CASE *copy, int n2, unsigned __int64 &range2, unsigned &labels2, CASE *cases, int n, unsigned __int64 &range, unsigned &labels, TUPLE *value)
{
    unsigned linear = g_107a3290[g_107ac0b0 == 0].linear;

    if (labels < linear) {
        if (labels2 < linear && labels2 < labels)
            return 1;
        if (value->size > 4)
            return 0;
        if (g_107ac0b0) {
            if (range2 < 0xff || labels2 * 4 >= range2)
                return labels > 3;
            return 0;
        }
        return (unsigned)range2 == range2 && fn_107761f0(cases, n) > fn_10776268(n2, (unsigned)range2);
    }
    if (labels2 < linear) {
        if (value->size > 4)
            return 1;
        if (g_107ac0b0) {
            if (range < 0xff || labels * 4 >= range)
                return labels2 < 2;
            return 1;
        }
        return (unsigned)range == range && fn_107761f0(copy->next, n2) < fn_10776268(n, (unsigned)range);
    }
    if (value->size > 4)
        return labels2 < labels;
    if (range < 0xff || labels * 4 >= range) {
        if (g_107ac0b0)
            return 0;
        {
            unsigned __int64 limit = range - 2;

            return range2 < limit;
        }
    }
    if (range2 < 0xff || labels2 * 4 >= range2)
        return 1;
    if (labels2 >= labels)
        return 0;
    return 1;
}

TUPLE *fn_1074e38b(CASE *cases, TUPLE *label, int n, TUPLE *value, TUPLE *where)
{
    unsigned span;
    unsigned __int64 range;
    unsigned labels;
    PROBE *probe;
    CASE *middle;
    int index;
    TUPLE *more;
    TUPLE *less;

    if (n == 0)
        return fn_10702db0(0x186, 0, label, 0, 0, fn_1070b315, where);
    fn_1074e7db(cases, n, &span, &range, &labels);
    probe = fn_1074e85b(cases, where, n, label);
    if (g_1079f1f8 && fn_1074f819(cases, label)) {
        CASE *copy;
        CASE *tail;
        CASE *from;
        TUPLE *assume;
        TUPLE *second;
        int n2;
        unsigned span2;
        unsigned __int64 range2;
        unsigned labels2;

        from = cases;
        tail = (CASE *)fn_10701011(4, sizeof(CASE));
        assume = label->next;
        second = assume->next;
        labels--;
        tail->next = cases;
        tail->high = 0;
        tail->low = 0;
        tail->label = label;
        fn_1070130c(label->next);
        fn_1070130c(label->next);
        copy = tail;
        for (; from; from = from->next) {
            tail->next = (CASE *)fn_10701011(4, sizeof(CASE));
            tail = tail->next;
            tail->high = from->high;
            tail->low = from->low;
            tail->label = from->label;
        }
        tail->next = 0;
        n2 = fn_1074e1bc(copy);
        if (n2 == 0) {
            fn_107023ea(label, assume);
            fn_107023ea(assume, second);
            return fn_10702db0(0x186, 0, copy->label, 0, 0, fn_1070b315, where);
        }
        fn_1074e7db(copy->next, n2, &span2, &range2, &labels2);
        if (SwUseIgnore(copy, n2, range2, labels2, cases, n, range, labels, value)) {
            cases = copy->next;
            range = range2;
            labels = labels2;
            n = n2;
            g_1079f1f8 = 0;
            fn_10701b9d(assume);
            fn_10701b9d(second);
        } else {
            fn_107023ea(label, assume);
            fn_107023ea(assume, second);
        }
    }
    if (labels < g_107a3290[g_107ac0b0 == 0].linear)
        return fn_1074eb2d(cases, label, n, value, where);
    if (value->size <= 4 && (g_107ac0b0 ? range < 0xff || labels * 4 >= range : (unsigned)range == range && fn_107761f0(cases, n) > fn_10776268(n, (unsigned)range)))
        return fn_1074e9cb(cases, label, n, 1, 0, value, where, probe);
    fn_10766b22(cases, span, n, range, &middle, &index);
    less = fn_10766c7c(middle, &more, value, where);
    less = fn_1074e38b(cases, label, index, value, less);
    fn_1070b315(less, more);
    return fn_1074e38b(middle->next, label, n - index - 1, value, more);
}
