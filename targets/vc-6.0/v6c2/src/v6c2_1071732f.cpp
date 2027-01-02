// 0x1071732f OPEN flags=/O2 /Gr /Oa /Oi size=593
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10717475 differs
// DISTANCE order=100 size=241 slots=21 regs_local=0 regs_eval=0 bytes=163
// RewriteAsGlobregs in the debug symbols of a later release of this program.
struct SET;
struct SYM;
struct LOOP;
struct BLOCK { int unk0[7]; struct TUPLE *f1c; };
struct GRAPH { BLOCK *f0; BLOCK *f4; };
struct SYMBOL { int unk0[5]; int f14; };
struct FUNC { SYMBOL *f0; int unk4; GRAPH *f8; LOOP *fc; int unk10[9]; int f34; };
extern SET *g_1079d854, *g_1079d858;
extern int g_1079d74c, g_107ae038, g_107ae094, g_107ae03c, g_1079d850;
extern int g_1079d750[64];
extern SYM **g_1079d85c;
extern "C" void *__cdecl memset(void *, int, unsigned);
void fn_107011f5(int);
SET *fn_1070189b(int);
void fn_1075741d();
void fn_107010e6();
void fn_1071a895();
int fn_1071a8a6(TUPLE *);
int fn_1071ab1f(int);
void *fn_10701011(int, int);
void fn_1071adbf(BLOCK *, int);
void fn_10717580(BLOCK *);
void fn_1070bc20(BLOCK *, int);
void fn_107178ed(BLOCK *);
void fn_10717912(FUNC *);
void fn_10717b24(FUNC *);
void fn_10717f27(LOOP *, int);
int fn_10718066(BLOCK *, int);
void fn_10718889(LOOP *);
void fn_107188b6(SYM **);
void fn_10717475(FUNC *, SYM **);

void fn_1071732f(FUNC *func)
{
    BLOCK *first;
    SYM **registers;
    int symbols;
    int count;
    int found;

    fn_107011f5(4);
    fn_107011f5(6);
    g_1079d854 = fn_1070189b(6);
    g_1079d858 = fn_1070189b(6);
    g_1079d74c = 1;
    g_107ae038 = 0;
    if (!g_107ae094) {
        g_107ae094 = 1;
        fn_1075741d();
    }
    fn_107010e6();
    fn_1071a895();
    memset(g_1079d750, 0, sizeof(g_1079d750));
    first = func->f8->f0;
    symbols = fn_1071a8a6(first->f1c);
    g_1079d850 = symbols - 1;
    count = fn_1071ab1f(symbols);
    g_1079d85c = (SYM **)fn_10701011(4, count * sizeof(SYM *));
    fn_1071adbf(first, count);
    fn_10717580(func->f8->f4);
    fn_1070bc20(first, 1);
    fn_107178ed(first);
    if (!(func->f34 & 0x10000) && !(func->f0->f14 & 0x1000))
        fn_10717912(func);
    fn_10717b24(func);
    g_107ae03c = 0;
    fn_10717f27(func->fc, count);
    found = fn_10718066(func->f8->f4, symbols);
    fn_10718889(func->fc);
    registers = (SYM **)fn_10701011(4, found * sizeof(SYM *));
    fn_107188b6(registers);
    fn_10717580(func->f8->f4);
    fn_10717475(func, registers);
}
