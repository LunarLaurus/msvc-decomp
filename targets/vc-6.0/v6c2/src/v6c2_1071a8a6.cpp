// 0x1071a8a6 OPEN flags=/O2 /Gr /Oa size=633
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// CmdIdentifyImmedCandidates in the debug symbols of a later release of this program.
struct REG { int unk0; unsigned char f4; };
struct SYM { int unk0; unsigned char f4; unsigned char f5; short unk6; SYM *f8; int fc; int unk10; struct TUPLE *f14; int unk18[2]; int f20; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa; int unkc[2]; SYM *f14; union { TUPLE *f18; REG *reg; }; TUPLE *f1c; int unk20[2]; TUPLE *f28; TUPLE *f2c; };
extern int g_107ac0b0;
TUPLE *fn_107119c2(REG *, TUPLE *);
TUPLE *fn_107119dc(REG *, TUPLE *);
void fn_10703016(TUPLE *);
void fn_1070bced(TUPLE *);
int fn_1071c2c0(TUPLE *);
TUPLE *fn_1071c38e(TUPLE *, TUPLE *, int *);

#define Mark(t) if ((t->fa & 0xfff) < t->f14->f8->f20 && t->f14->f4 != 3) t->f14->f8->f5 |= 0x80
#define Release(op) if (1 << (op)->f8 & 6) { \
    sym = (op)->f14; \
    if (sym->f14) { \
        reg = (op)->reg; \
        if (reg->f4 == 3 && !fn_107119c2(reg, instr)) { \
            def = sym->f14; \
            if (!fn_107119dc(reg, def) && !sym->f8->fc) { \
                use = fn_107119c2(reg, def); \
                fn_10703016(use); \
                fn_1070bced(use); \
                use = (op); \
                fn_10703016(use); \
                fn_1070bced(use); \
                sym->f14 = 0; \
            } \
        } \
    } \
}

int fn_1071a8a6(TUPLE *instr)
{
    int count = 1;
    TUPLE *t;
    TUPLE *use;
    TUPLE *def;
    SYM *sym;
    REG *reg;

    for (; instr; instr = instr->next) {
        if (!(instr->f9 & 1))
            continue;
        for (t = instr->f1c; t; t = t->next) {
            if ((t->fa & 0xfff) == 4)
                continue;
            if (t->f8 == 1) {
                if (t->reg->f4 == 2) {
                    Mark(t);
                }
            } else if (t->f8 == 2) {
                Mark(t);
            }
        }
        if (instr->f4 == 18) {
            if (instr->f1c->reg->f4 != 2)
                continue;
            t = instr->f18;
            if (t->f4 == 0x14c) {
                Release(t->f28);
            } else if (g_107ac0b0 && t->f4 == 0x14f) {
                Release(t->f2c);
            }
        } else {
            for (t = instr->f18; t; t = t->next) {
                if (t->f8 == 7) {
                    if (fn_1071c2c0(instr))
                        t = fn_1071c38e(instr, t, &count);
                } else if (1 << t->f8 & 0x18) {
                    if (fn_1071c2c0(instr) && instr->f8 != 14 && instr->f8 != 17)
                        t = fn_1071c38e(instr, t, &count);
                }
            }
        }
    }
    return count;
}
