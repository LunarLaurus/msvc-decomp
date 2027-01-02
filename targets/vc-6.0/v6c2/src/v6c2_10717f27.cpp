// 0x10717f27 OPEN flags=/O2 /Gr /Oa size=319
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// InitLoopRefdSyms in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5[43]; int *f30; };
struct OPND { int unk0; int f4; unsigned char f8; char unk9[11]; SYM *f14; SYM *f18; int unk1c[3]; OPND *f28; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; char unka[18]; OPND *f1c; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; int unk24[4]; int f34; int unk38[2]; int f40; int f44; };
struct EXIT { BLOCK *f0; EXIT *next; };
struct LOOP { LOOP *next; LOOP *inner; int unk8[3]; BLOCK *f14; BLOCK *f18; int unk1c; EXIT *f20; unsigned char f24; char unk25[11]; LOOP *f30; int unk34; int f38; };
extern LOOP *g_107ae03c;
int fn_1070189b(int);
void fn_107062ec(int, int);
int fn_1074402e(LOOP *);
int fn_10744074(LOOP *);
void fn_10702ac8(int, int);
void fn_10702b67(int, int);
void fn_10702b18(int, int);
int fn_10702317(int, int);
void fn_1070285f(int);

__inline int HasLoad(BLOCK *head)
{
    TUPLE *t;
    int key;

    for (t = head->f1c; t != head->f20; t = t->next) {
        if ((t->f9 & 1) && t->f1c && t->f1c->f8 == 6 && t->f1c->f4 == 0x14c && t->f1c->f28->f18->f4 == 2) {
            key = *t->f1c->f28->f14->f30;
            if (!fn_10702317(head->f34, key) && fn_10702317(head->f40, key))
                break;
        }
    }
    return t != head->f20;
}

void fn_10717f27(LOOP *loop, int refs)
{
    int exits = fn_1070189b(6);
    int live;
    BLOCK *head;
    EXIT *exit;

    for (; loop; loop = loop->next) {
        live = fn_1070189b(6);
        loop->f38 = live;
        fn_107062ec(live, refs);
        if (!(loop->f24 & 1) && !fn_1074402e(loop) && !fn_10744074(loop)) {
            head = loop->f14;
            fn_10702ac8(exits, head->f40);
            for (exit = loop->f20; exit; exit = exit->next)
                fn_10702b67(exits, exit->f0->f44);
            fn_10702b18(live, exits);
            if (head == loop->f18) {
                if (HasLoad(head)) {
                    loop->f30 = g_107ae03c;
                    g_107ae03c = loop;
                }
            }
        }
        fn_10717f27(loop->inner, refs);
    }
    fn_1070285f(exits);
}
