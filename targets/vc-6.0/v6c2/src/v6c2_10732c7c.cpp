// 0x10732c7c OPEN flags=/O2 /Gr /Oa size=397
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrOpEq in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; short unk8; unsigned short fa; };
struct FLAGS { unsigned char f0a : 2; unsigned char f0b : 1; unsigned char f0c : 3; unsigned char f0d : 1; };
struct STACK { STACK *next; int unk4; TUPLE *f8; FLAGS fc; char unkd[3]; TUPLE *f10; };
struct INFO { int unk0; unsigned short f4; unsigned short f6; int f8; };
extern int g_1079bc38;
TUPLE *fn_10731f76(STACK *);
void fn_107304d9(STACK **, TUPLE *);
TUPLE *fn_1074d27e(TUPLE *);
void fn_10730ac3(STACK **);
void fn_107307a9(STACK *, unsigned short, int, int);
TUPLE *fn_1073095e(STACK *);
unsigned short fn_1072741b(unsigned short, unsigned short);
void fn_1070b48d(TUPLE **, unsigned short, TUPLE **);
void fn_1070b315(TUPLE *, TUPLE *);
void fn_10730ad2(STACK **, int);
void fn_107314c3(STACK **, INFO *);

void fn_10732c7c(STACK **top, int op, INFO *info)
{
    STACK *right = *top;
    STACK *s;
    TUPLE *a;
    TUPLE *b;
    unsigned short type;
    int value;

    *top = (*top)->next;
    fn_107304d9(top, fn_10731f76(*top));
    if ((*top)->next->fc.f0b) {
        (*top)->fc = (*top)->next->fc;
        if ((*top)->next->f10)
            (*top)->f10 = fn_1074d27e((*top)->next->f10);
    }
    fn_10730ac3(top);
    right->next = *top;
    *top = right;
    fn_10730ac3(top);
    value = info->f8;
    type = info->f4;
    fn_107307a9(*top, type, value, info->f6 & 0x800);
    if ((type & ~0xff) == 0x8000)
        g_1079bc38 = value;
    a = fn_1073095e(*top);
    fn_10730ac3(top);
    b = fn_1073095e(*top);
    if (op == 0x175 || op == 0x176 || (b->fa & 0xf000) == 0x4000) {
        type = fn_1072741b(a->fa, b->fa);
        fn_1070b48d(&a, type, &(*top)->next->f8);
        fn_1070b48d(&b, type, &(*top)->f8);
    } else
        fn_1070b48d(&b, a->fa, &(*top)->f8);
    s = (*top)->next;
    fn_1070b315(s->f8, a);
    s->f8 = a;
    fn_1070b315((*top)->f8, b);
    (*top)->f8 = b;
    fn_10730ad2(top, op);
    fn_107314c3(top, info);
    (*top)->fc.f0d = 1;
}
