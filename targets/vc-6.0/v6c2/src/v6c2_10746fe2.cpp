// 0x10746fe2 OPEN flags=/O2 /Gr size=246
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct TUPLE { TUPLE *next; unsigned f4; int unk8[2]; char unk10[3]; unsigned char f13; int unk14; TUPLE *f18; TUPLE *f1c; };
struct BLOCK { BLOCK *next; int unk4[6]; TUPLE *f1c; TUPLE *f20; };
struct LOOP { int unk0[5]; BLOCK *f14; BLOCK *f18; };
struct SET { int f0; };
extern int g_1079f0e8;
extern int g_1079f0f8;
extern SET *g_107ae1e4;
void fn_1070e324(BLOCK *, int);
int fn_1074586b(TUPLE *);
int fn_10748733(TUPLE *);
int fn_10703101(TUPLE *, TUPLE *);
void fn_10744d39(LOOP *, int);

void fn_10746fe2(LOOP *loop, int func)
{
    BLOCK *b;
    TUPLE *t;
    TUPLE *next;
    TUPLE *end;

    if (!g_107ae1e4->f0)
        return;
    g_1079f0e8 = 0;
    for (b = loop->f14; b != loop->f18->next; b = b->next) {
        fn_1070e324(b, func);
        end = b->f20;
        for (t = b->f1c->next; t != end; t = next) {
            next = t->next;
            if (t->f4 >= 0x16d && t->f4 <= 0x16e && fn_1074586b(t->f18) && fn_10748733(t->f18->next) && t->next->f4 == 0x15b
                && !fn_10703101(t->f1c, t->next->f18) && !fn_10703101(t->next->f1c, t->f18)) {
                t->f13 = 4;
                t->next->f13 = 4;
                next = t->next->next;
            } else if (t->f13 == 4)
                t->f13 = 0;
        }
    }
    do {
        g_1079f0f8 = 0;
        fn_10744d39(loop, 3);
    } while (g_1079f0f8);
}
