// 0x1071a445 OPEN flags=/O2 /Gr /Ow size=498
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct TUPLE;
struct SYM { int unk0; unsigned char f4; char unk5[15]; TUPLE *f14; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc; unsigned short f10; short unk12; SYM *f14; union { TUPLE *f18; int value; unsigned char count; }; TUPLE *f1c; int f20; };
struct BLOCK { int unk0[7]; TUPLE *f1c; TUPLE *f20; };
struct GRAPH { BLOCK *f0; BLOCK *f4; };
struct FUNC { int unk0[2]; GRAPH *f8; int unkc[6]; int f24; };
struct SET;
extern int g_107ac354, g_107ac310;
extern unsigned short g_107ac360;
extern SET g_107adcd8;
void fn_1071c18a(TUPLE *);
TUPLE *fn_1071f486(TUPLE *);
TUPLE *fn_10713f53(TUPLE *, SET *);
TUPLE *fn_10723af4(TUPLE *, SYM *);
int fn_10701632(TUPLE *, __int64);
void fn_107036fc(TUPLE *, TUPLE *);
void fn_10713754(TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_107020fe(TUPLE *);

void fn_1071a445(FUNC *func)
{
    TUPLE *end = func->f8->f4->f20;
    TUPLE *t;
    TUPLE *next;
    TUPLE *leaf;
    TUPLE *def;
    TUPLE *shift;
    TUPLE *value;
    TUPLE *mask;
    TUPLE *amount;

    for (t = func->f8->f0->f1c->next; t != end; t = next) {
        next = t->next;
        if (t->f10) {
            g_107ac360 = t->f10;
            g_107ac354 = func->f24 + t->f10;
        }
        if (!(t->f9 & 1))
            continue;
        fn_1071c18a(t);
        switch (t->f4) {
        case 0x2f:
            next = fn_1071f486(t);
            break;
        case 0x2d:
        case 0x32:
            if (t->f18->next->f8 != 7)
                break;
            leaf = fn_10713f53(t, &g_107adcd8);
            if (1 << leaf->f8 & 6 && leaf->f14->f14)
                break;
            if (g_107ac310 && (t->fa & 0xf000) == 0x2000 && t->f1c->f8 == 1) {
                def = fn_10723af4(t, t->f1c->f14);
                if (def && def->f4 == 0x178)
                    break;
            }
            if (t->f18->next->value == 1) {
                t->f4 = t->f4 == 0x2d ? 0x21 : 0x1e;
                fn_107036fc(t, t->f18->next);
                fn_10713754(t);
            } else if (!fn_10701632(t->f18->next, -1)) {
                t->f4 = t->f4 == 0x2d ? 0x1e : 0x21;
                fn_107036fc(t, t->f18->next);
                fn_10713754(t);
            }
            break;
        case 0x2b:
            value = t->f18;
            if (value->f8 != 1 || value->f14->f4 != 3 || !value->f14->f14)
                break;
            mask = value->next;
            if (mask->f8 != 7)
                break;
            def = value->f14->f14;
            if (def->f4 == 0x2e) {
                shift = def;
                def = t;
            } else {
                if (def->f4 != 1 || def->f18->f8 != 1 || def->f18->f14->f4 != 3)
                    break;
                shift = def->f18->f14->f14;
                if (!shift || shift->f4 != 0x2e)
                    break;
            }
            if (shift) {
                amount = shift->f18->next;
                if (amount->f8 == 7 && (((1 << mask->count) - 1) & ~amount->value) == ~amount->value) {
                    fn_10702130(def, def->f18, shift->f18);
                    fn_107020fe(shift);
                }
            }
            break;
        }
    }
}
