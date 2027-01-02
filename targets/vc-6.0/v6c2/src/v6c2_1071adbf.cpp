// 0x1071adbf OPEN flags=/O2 /Gr /Ow /Zp1 size=523
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SET;
struct INFO { int f0; SET *f4; int unk8[4]; };
struct SYMBOL;
struct SYM {
    union { SYM *f0; SYMBOL *symbol; };
    unsigned char f4;
    unsigned char f5;
    unsigned char f6;
    unsigned char unk7;
    SYM *f8;
    SYM *fc;
    unsigned short f10;
    short unk12;
    int f14;
    int unk18[2];
    int f20;
    int f24;
    int unk28[2];
    union { INFO *f30; struct LIST *list; };
    SYM *f34;
    int unk38[7];
};
struct LIST { LIST *f0; SYM *f4; };
struct TUPLE {
    TUPLE *f0;
    unsigned int f4;
    unsigned char f8;
    unsigned char f9;
    unsigned short fa;
    TUPLE *fc;
    unsigned char f10;
    char unk11[3];
    SYM *f14;
    union { TUPLE *f18; SYM *reg; };
    TUPLE *f1c;
    unsigned char f20;
};
struct BLOCK { BLOCK *f0; int unk4[6]; TUPLE *f1c; TUPLE *f20; int unk24[2]; SET *f2c; SET *f30; SET *f34; int unk38[12]; int f68; };

extern int g_107a049c[];
extern int g_1079d850;
extern SYM **g_1079d85c;
extern int g_107ac0b0;
extern SYM g_107ae040;
SET *fn_1070189b(int);
void fn_107018fc(SET *, int);
void fn_10702230(SET *, SET *);
int fn_10702317(SET *, int);
void fn_107023f9(SET *, int);
void fn_10702a4a(SET *);
void fn_10702b18(SET *, SET *);
LIST *fn_10702d0d(SYM *);
void fn_10703016(TUPLE *);
void fn_107062ec(SET *, int);
void fn_1070bd13(TUPLE *, SYM *);
TUPLE *fn_10711a0f(TUPLE *, TUPLE *, SYM *);
void fn_1071c70c(TUPLE *);

#define NoRegister(t, op) (((t)->fa & 0xf000) == 0x4000 || ((op) > 0 && (op) < 0x144 && g_107a049c[op] & 1))

void fn_1071adbf(BLOCK *block, int count)
{
    TUPLE *tuple;
    TUPLE *leaf;
    SET *occurs;
    SET *uses;
    SET *kills;
    SYM *sym;
    SYM *set;
    LIST *node;
    LIST *saved;
    unsigned int number;
    unsigned int opcode;
    SYM *field;
    TUPLE *first;

    for (; block; block = block->f0) {
        occurs = fn_1070189b(6);
        uses = fn_1070189b(6);
        kills = fn_1070189b(6);
        for (tuple = block->f20, first = block->f1c; tuple != first; tuple = tuple->fc) {
            if (!(tuple->f9 & 1))
                continue;
            if (tuple->f8 == 0x14 || (opcode = tuple->f4) == 0x187) {
                switch (opcode = tuple->f4) {
                case 0x19d:
                    if (!(tuple->f20 & 1)) {
                        if (tuple->f20 & 2) {
                            for (number = 1; number <= g_1079d850; number++) {
                                fn_107018fc(kills, number);
                                fn_107023f9(uses, number);
                            }
                        }
                        break;
                    }
                case 0x187:
                case 0x194:
                case 0x196:
                case 0x198:
                case 0x19a:
                case 0x19c:
                case 0x1a5:
                    fn_107062ec(kills, count + 1);
                    fn_10702a4a(uses);
                    break;
                }
            }
            for (leaf = tuple->f1c; leaf; leaf = leaf->f0) {
                switch (leaf->f8) {
                case 1:
                    leaf->f10 &= 0xf0;
                    if (leaf->reg != &g_107ae040)
                        break;
                    sym = leaf->f14;
                    if (sym->f34)
                        sym = sym->f34;
                    number = sym->f30->f0;
                    g_1079d85c[number] = sym;
                    if (NoRegister(tuple, opcode)) {
                        fn_10703016(leaf);
                        fn_107018fc(kills, number);
                        if (sym->f4 == 3)
                            sym->f6 |= 2;
                    } else if (!fn_10702317(kills, number)) {
                        fn_107018fc(occurs, number);
                        fn_107018fc(kills, number);
                    }
                    fn_107023f9(uses, number);
                    if (!sym->f8->fc)
                        break;
                    field = sym->f8->f8;
                    goto walk;
                case 2:
                    sym = leaf->f14;
                    if (sym->f30 && sym->f30->f0) {
                        if (leaf->f10 & 0x40 || (NoRegister(tuple, opcode) && (sym->f10 & 0xf000) != 0x4000) ||
                            opcode == 0x5b || opcode == 0x5a) {
                            fn_107018fc(kills, sym->f30->f0);
                            fn_107023f9(uses, sym->f30->f0);
                            if (!sym->f8->fc)
                                break;
                            field = sym->f8->f8;
                            goto walk;
                        } else {
                            fn_1070bd13(leaf, &g_107ae040);
                            leaf->f10 &= 0xf0;
                            number = sym->f30->f0;
                            g_1079d85c[number] = sym;
                            if (!fn_10702317(kills, number)) {
                                fn_107018fc(occurs, number);
                                fn_107018fc(kills, number);
                            }
                            fn_107023f9(uses, number);
                        }
                    }
                    if (!sym->f8->fc)
                        break;
                    field = sym->f8->f8;
                walk:
                    for (; field; field = field->fc) {
                        if (sym != field && sym->f24 < field->f20 + field->f24 && field->f24 < sym->f20 + sym->f24 &&
                            field->f30 && (number = field->f30->f0)) {
                            fn_107018fc(kills, number);
                            fn_107023f9(uses, number);
                        }
                    }
                    break;
                case 6:
                    node = fn_10702d0d((SYM *)leaf->f1c);
                    goto sets;
                case 11:
                    node = fn_10702d0d(leaf->f14);
                sets:
                    saved = 0;
                    while (node) {
                        set = node->f4;
                        if (set->f4 == 0xc) {
                            saved = node;
                            node = set->list;
                            if (!node) {
                                node = saved->f0;
                                continue;
                            }
                            set = node->f4;
                        }
                        if (set->f30 && set->f30->f4) {
                            fn_10702230(kills, set->f30->f4);
                            fn_10702b18(uses, set->f30->f4);
                        }
                        node = node->f0;
                        if (!node) {
                            if (!saved)
                                break;
                            node = saved->f0;
                            saved = 0;
                        }
                    }
                    break;
                }
            }
            for (leaf = tuple->f18; leaf; leaf = leaf->f0) {
                if (leaf->f8 == 1) {
                    leaf->f10 &= 0xf0;
                    if (leaf->reg != &g_107ae040)
                        continue;
                    sym = leaf->f14;
                    if (sym->f34)
                        sym = sym->f34;
                    number = sym->f30->f0;
                    g_1079d85c[number] = sym;
                    if (sym->f4 == 0xd && !(sym->f5 & 0x10) && (!block->f68 || !g_107ac0b0))
                        leaf = fn_10711a0f(tuple, leaf, sym);
                    else if (NoRegister(tuple, tuple->f4) && !(leaf->f10 & 0x20)) {
                        fn_10703016(leaf);
                        if (sym->f4 == 3)
                            sym->f6 |= 2;
                    } else {
                        if (!fn_10702317(kills, number))
                            fn_107018fc(occurs, number);
                        fn_107018fc(uses, number);
                    }
                } else if (leaf->f8 == 2) {
                    sym = leaf->f14;
                    if (sym->f30 && sym->f30->f0 && !(leaf->f10 & 0x40)) {
                        if (NoRegister(tuple, tuple->f4) && !(leaf->f10 & 0x20) && (sym->f10 & 0xf000) != 0x4000) {
                            if (sym->f4 == 3)
                                sym->f6 |= 2;
                            continue;
                        }
                        if (tuple->f1c && tuple->f1c->f8 == 2 && tuple->f1c->f10 & 0x40 && tuple->f1c->f14 == sym)
                            continue;
                        fn_1070bd13(leaf, &g_107ae040);
                        leaf->f10 &= 0xf0;
                        number = sym->f30->f0;
                        g_1079d85c[number] = sym;
                        if (!fn_10702317(kills, number))
                            fn_107018fc(occurs, number);
                        fn_107018fc(uses, number);
                    }
                }
            }
            fn_1071c70c(tuple);
        }
        block->f2c = occurs;
        block->f30 = uses;
        block->f34 = kills;
    }
}
