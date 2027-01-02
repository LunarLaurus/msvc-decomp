// 0x1071ab1f OPEN flags=/O2 /Gr /Oa /Zp1 size=152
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
struct SYMBOL { char unk0[54]; int f36; };
struct POOL { POOL *f0; SYM *f4; int unk8; SYM fc[1]; };

extern POOL *g_1079bc50;
extern int g_107ac0a0;
void *fn_10701011(int, int);
SET *fn_1070189b(int);
int fn_10703742(unsigned short);
void fn_107018fc(SET *, int);

__inline SYM *FindMapSym(SYM *field, SYM *base)
{
    SYM *sym;
    SYM *best = 0;
    unsigned short type;

    sym = base;
    do {
        if (sym != field) {
            type = sym->f10;
            if (fn_10703742(type) && (type & 0xf000) != 0x4000 && (type & 0xf000) != 0xa000 &&
                sym->f24 <= field->f24 && sym->f20 + sym->f24 >= field->f20 + field->f24 && sym->f20 > field->f20 &&
                (field->f24 == sym->f24 || (field->f24 == sym->f24 + 1 && field->f20 == 1))) {
                if (!best || sym->f20 > best->f20)
                    best = sym;
            }
        }
        sym = sym->fc;
    } while (sym);
    return best;
}

int fn_1071ab1f(int next)
{
    POOL *pool;
    SYM *sym;
    SYM *field;
    SYM *map;
    SET *fields;
    INFO *info;
    int aliased;
    unsigned short type;

    fields = 0;
    for (pool = g_1079bc50; pool; pool = pool->f0) {
        for (sym = pool->fc; sym < pool->f4; sym++) {
            if (sym->f4 == 0x10 || sym->f8 != sym)
                continue;
            aliased = 0;
            switch (sym->f4) {
            case 3:
                if (sym->f14)
                    goto exclude;
                sym->f6 &= ~2;
                goto number;
            case 4:
            case 5:
                if (sym->f5 & 2)
                    aliased = 1;
                goto number;
            case 7:
            case 8:
                aliased = 1;
            number:
                for (field = sym; field; field = field->fc) {
                    type = field->f10;
                    field->f34 = 0;
                    if (fn_10703742(type) && ((type & 0xf000) != 0x4000 || !g_107ac0a0)) {
                        if (field->f20 < 4 && (field->f20 < sym->f20 || field->f4 == 3) && !(sym->f5 & 0x80) &&
                            (map = FindMapSym(field, sym))) {
                            field->f30 = 0;
                            field->f34 = map;
                        } else {
                            if (aliased) {
                                if (!fields)
                                    fields = fn_1070189b(6);
                                fn_107018fc(fields, next);
                            }
                            info = (INFO *)fn_10701011(4, sizeof(INFO));
                            info->f0 = next;
                            field->f30 = info;
                            next++;
                        }
                    } else
                        field->f30 = 0;
                }
                if (fields) {
                    if (!sym->f30)
                        sym->f30 = (INFO *)fn_10701011(4, sizeof(INFO));
                    sym->f30->f4 = fields;
                    fields = 0;
                }
                sym->f5 &= 0x7f;
                break;
            case 10:
                if (sym->symbol->f36 & 0x1000 && !(sym->symbol->f36 & 0x4000)) {
                    for (field = sym; field; field = field->fc) {
                        if (field->f20 == 4) {
                            info = (INFO *)fn_10701011(4, sizeof(INFO));
                            info->f0 = next;
                            field->f30 = info;
                            next++;
                            field->f34 = 0;
                        } else {
                            field->f30 = 0;
                            field->f34 = 0;
                        }
                    }
                    break;
                }
            default:
            exclude:
                for (field = sym; field; field = field->fc) {
                    field->f30 = 0;
                    field->f34 = 0;
                }
            }
        }
    }
    return next;
}
