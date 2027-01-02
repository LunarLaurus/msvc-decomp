// 0x1073fef5 OPEN flags=/O2 /Gr /Ow size=750
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgDoCommonTailMerge in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; unsigned f4; unsigned char f8; unsigned char f9; short unka; TUPLE *fc; short unk10; unsigned short f12; int unk14[3]; int f20; };
extern int g_107ac0b0;
void fn_107401e3(TUPLE *, TUPLE *, TUPLE *, TUPLE *, int, int);
int fn_1073d20d(TUPLE *, TUPLE *);
int fn_107352ae(TUPLE *);
TUPLE *fn_1073d9d2(TUPLE *);
void fn_10703dca(TUPLE *, TUPLE *, int);
void fn_1073d96d(TUPLE *, TUPLE *);
#define IsLabel(t) ((t)->f8 == 26 || (t)->f4 == 0x1bc)
#define IsJump(t) ((t)->f8 == 17 && !(t)->f20 && (t)->f4 != 0x18b)
#define LIMIT (g_107ac0b0 ? 20 : 2)
#define max(a, b) ((a) > (b) ? (a) : (b))

int fn_1073fef5(TUPLE *j1, TUPLE *j2, int pass, int *swapped)
{
    TUPLE *t1;
    TUPLE *t2;
    TUPLE *t;
    TUPLE *whole1;
    TUPLE *whole2;
    int barrier;
    int crossed1;
    int crossed2;
    unsigned matches;
    int size;
    int limit;

    if (!(j1->f4 > 0) || j1->f4 >= 0x144 || !(j2->f4 > 0) || j2->f4 >= 0x144)
        return 0;
    t1 = j1;
    t2 = j2;
    barrier = 0;
    whole2 = 0;
    whole1 = 0;
    crossed2 = 0;
    crossed1 = 0;
    for (matches = 0;; matches++) {
        t1 = t1->fc;
        t2 = t2->fc;
        if (!barrier && (t1->f8 == 14 || t1->f8 == 17 && !IsJump(t1))) {
            barrier = 1;
            if (crossed1 && crossed2) {
                fn_107401e3(t1, j1, t2, j2, pass, 0);
                crossed1 = 0;
            }
        }
        for (; IsLabel(t1); t1 = t1->fc)
            crossed1 = 1;
        for (; IsLabel(t2); t2 = t2->fc)
            crossed2 = 1;
        if (t1 == j2 || t2 == j1)
            break;
        if (IsJump(t1) || t1->f8 == 19) {
            whole1 = t1;
            whole2 = t2;
        }
        if (!fn_1073d20d(t1, t2))
            break;
    }
    *swapped = 0;
    if (!(matches > 0))
        return 0;
    if (g_107ac0b0 && !IsJump(t1) && t1->f8 != 15) {
        if (IsJump(t2) || t2->f8 == 15) {
            *swapped = 1;
            t = t1;
            t1 = t2;
            t2 = t;
            t = j1;
            j1 = j2;
            j2 = t;
            crossed1 = crossed2;
        } else {
            size = 0;
            t = t1->next;
            do {
                if (t->f9 & 1)
                    size += fn_107352ae(t);
                if (t == j1)
                    break;
                t = t->next;
            } while (size < LIMIT);
            size += max((int)j1->f12, j2->f12);
            if (size <= LIMIT) {
                if (!whole1)
                    return 0;
                t1 = whole1;
                t2 = whole2;
            }
            size += j2->f12;
            limit = LIMIT;
            if (size > limit)
                limit = size;
            j2->f12 = limit;
        }
    }
    if (crossed1)
        fn_107401e3(t1, j1, t2, j2, pass, 1);
    t = fn_1073d9d2(t2);
    fn_10703dca(j1, t, 0);
    fn_1073d96d(t1->next, j1);
    return 1;
}
