// 0x107050d0 OPEN flags=/O2 /Gr /Ow size=153
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LgBuildLoopGraphMinimal in the debug symbols of a later release of this program.
struct BLOCK { BLOCK *next; int unk4[5]; int f18; };
struct GRAPH { BLOCK *first; };
struct LOOP;
struct FUNC { int unk0[2]; GRAPH *f8; LOOP *fc; };
extern int g_107ae230;
void fn_1070490f(FUNC *);
void fn_10704991(FUNC *);
void fn_107049b5(FUNC *);
void fn_10704bc4(FUNC *);
int fn_10704c7f(FUNC *, int);
void fn_10704fe3(FUNC *);
int fn_1070529c(FUNC *);
int fn_107052d4(LOOP *, FUNC *);
int fn_10705306(FUNC *);
void fn_107055cd(FUNC *);
int fn_1072acdb(LOOP *, FUNC *);
void fn_10743e37(LOOP *, FUNC *);
void fn_10743ea3(LOOP *, FUNC *, int);
int fn_10743f46(LOOP *, FUNC *);
int fn_107493ba(FUNC *);

void fn_107050d0(FUNC *func, int final)
{
    int changed = 0;
    BLOCK *b;

    if (fn_1070529c(func)) {
        fn_10704bc4(func);
        changed = fn_10704c7f(func, final);
        fn_10704fe3(func);
    } else
        func->fc = 0;
    for (b = func->f8->first; b; b = b->next)
        b->f18 &= ~0x8000000;
    if (fn_107052d4(func->fc, func)) {
        changed = 1;
        fn_10704991(func);
        if (fn_107493ba(func)) {
            fn_107055cd(func);
            fn_10704991(func);
            fn_107049b5(func);
            fn_10704bc4(func);
            fn_10704c7f(func, 0);
            fn_10704fe3(func);
            if (fn_107052d4(func->fc, func))
                fn_10704991(func);
        }
    }
    g_107ae230 = 0;
    if (func->fc) {
        fn_10743e37(func->fc, func);
        if (g_107ae230) {
            changed = 1;
            fn_10704991(func);
        }
    }
    if (final)
        changed |= fn_1072acdb(func->fc, func);
    changed |= fn_10705306(func);
    if (func->fc) {
        fn_10743ea3(func->fc, func, 1);
        changed |= fn_10743f46(func->fc, func);
        if (final)
            fn_1070490f(func);
    }
    if (changed) {
        fn_107055cd(func);
        fn_10704991(func);
        fn_107049b5(func);
    }
}
