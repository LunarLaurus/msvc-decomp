// 0x10756186 OPEN flags=/O2 /Gr /Oa size=555
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MscGlobalCtorOpt in the debug symbols of a later release of this program.
// The names of the tables are in the strings; this writes the exception tables of a function (guess).
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
#include <string.h>
struct KEY;
struct SYM { int unk0[6]; char *f18; int unk1c[3]; KEY *f28; };
struct DATA { int unk0; DATA *f4; short f8; short fa; int fc; unsigned char f10; char unk11[7]; int f18; };
struct ADDRESS { int unk0; DATA *f4; KEY *f8; int fc; unsigned char f10; };
struct LIST { int unk0; DATA *f4; int unk8[2]; KEY *f10; };
struct HANDLER { HANDLER *f0; int f4; int unk8; SYM *fc; SYM *f10; SYM *f14; };
struct TRY { TRY *f0; int unk4[3]; int f10; int f14; int f18; int f1c; HANDLER *f20; int unk24[2]; SYM *f2c; };
struct STATE { int unk0[4]; unsigned kind : 8; unsigned unk11 : 2; unsigned done : 1; int unk14; int f18; int unk1c; SYM *f20; };
struct CONTEXT { int unk0[13]; int f34; };
struct FUNC { SYM *f0; };
extern int g_1079bd94;
extern int g_1079bd9c;
extern int g_1079bdac;
extern int g_107ac008;
extern SYM *g_1079bcfc;
extern CONTEXT *g_107ac380;
SYM *fn_1075234f(int, int, int, int, int, int);
void *fn_10701011(int, int);
void *fn_107570ac(int);
void fn_107570e4(LIST *);
DATA *fn_107563b1(FUNC *, DATA **);
void fn_107417d4(SYM *);
STATE *fn_10755d06(int);
TRY *fn_10788a33(TRY *);
int fn_10772d1f(FUNC *, SYM *);

#define PutData(kind, n, val) { \
    *tail = (DATA *)fn_107570ac(1); \
    (*tail)->f18 = n; \
    (*tail)->fa = 4; \
    (*tail)->f8 = kind; \
    (*tail)->fc = val; \
    tail = &(*tail)->f4; }
#define PutAddress(key) { \
    *tail = (DATA *)fn_107570ac(2); \
    ((ADDRESS *)*tail)->fc = 0; \
    ((ADDRESS *)*tail)->f10 = 4; \
    ((ADDRESS *)*tail)->f8 = key; \
    tail = &(*tail)->f4; }

void fn_10756186(FUNC *func)
{
    LIST *list;
    DATA **tail;
    SYM *unwind;
    SYM *tries;
    STATE *state;
    TRY *block;
    HANDLER *handler;
    char *name;
    char *text;
    int states = g_1079bd94;
    int blocks;
    int count;
    int i;

    unwind = fn_1075234f(6, states * 8, 7, 1, 4, 0x80);
    if (g_107ac008) {
        name = func->f0->f18;
        text = (char *)fn_10701011(0, strlen(name) + 15);
        sprintf(text, "__unwindtable$%s", name);
        unwind->f18 = text;
    }
    if (g_107ac380->f34 & 0x10000) {
        blocks = g_1079bdac;
        tries = fn_1075234f(6, blocks * 20, 7, 1, 4, 0x80);
        if (g_107ac008) {
            name = func->f0->f18;
            text = (char *)fn_10701011(0, strlen(name) + 17);
            sprintf(text, "__tryblocktable$%s", name);
            tries->f18 = text;
        }
    } else
        blocks = 0;
    list = (LIST *)fn_107570ac(0);
    list->f10 = g_1079bcfc->f28;
    tail = &list->f4;
    PutData(2, 1, 0x19930520);
    PutData(2, 1, states);
    PutAddress(unwind->f28);
    if (blocks) {
        PutData(2, 1, blocks);
        PutAddress(tries->f28);
    } else {
        PutData(2, 2, 0);
    }
    fn_107563b1(func, tail);
    fn_107570e4(list);
    list = (LIST *)fn_107570ac(0);
    list->f10 = unwind->f28;
    tail = &list->f4;
    for (i = 0; i < states; i++) {
        state = fn_10755d06(i);
        PutData(1, 1, state ? state->f18 : -1);
        if (state && state->kind != 6 && state->f20 && !state->done) {
            PutAddress(state->f20->f28);
        } else {
            PutData(1, 1, 0);
        }
    }
    fn_107570e4(list);
    fn_107417d4(unwind);
    if (blocks) {
        list = (LIST *)fn_107570ac(0);
        list->f10 = tries->f28;
        tail = &list->f4;
        for (block = fn_10788a33(0); block; block = fn_10788a33(block)) {
            block->f2c = fn_1075234f(6, block->f1c * 16, 7, 1, 4, 0x80);
            if (g_107ac008) {
                name = func->f0->f18;
                text = (char *)fn_10701011(0, strlen(name) + 24);
                sprintf(text, "__catchsym$%s$%d", name, g_1079bd9c++);
                block->f2c->f18 = text;
            }
            PutData(1, 1, block->f10);
            PutData(1, 1, block->f14);
            PutData(1, 1, block->f18);
            PutData(2, 1, block->f1c);
            PutAddress(block->f2c->f28);
        }
        fn_107570e4(list);
        for (block = fn_10788a33(0); block; block = fn_10788a33(block)) {
            list = (LIST *)fn_107570ac(0);
            list->f10 = block->f2c->f28;
            tail = &list->f4;
            count = 0;
            for (handler = block->f20; handler; handler = handler->f0) {
                count++;
                PutData(2, 1, handler->f4);
                if (handler->fc) {
                    PutAddress(handler->fc->f28);
                } else {
                    PutData(1, 1, 0);
                }
                if (handler->f14) {
                    PutData(1, 1, fn_10772d1f(func, handler->f14));
                } else {
                    PutData(1, 1, 0);
                }
                PutAddress(handler->f10->f28);
            }
            __assume(count == block->f1c);
            fn_107570e4(list);
            fn_107417d4(block->f2c);
        }
        fn_107417d4(tries);
    }
    fn_107417d4(g_1079bcfc);
}
