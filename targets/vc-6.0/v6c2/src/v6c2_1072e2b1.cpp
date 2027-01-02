// 0x1072e2b1 OPEN flags=/O2 /Gr /Ow size=725
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1072e525 is the counterpart of two places in the object
// DISTANCE order=195 size=139 slots=0 regs_local=6 regs_eval=6 bytes=454
// OPEN: this source repeats 1 instruction of a shared ending that the program holds once
// AllocateSymAliasInfoStructs in the debug symbols of a later release of this program.
struct SET;
struct VAR { int unk0[6]; int f18; int unk1c[8]; short unk3c; unsigned short f3e; };
struct PAS;
struct INFO { SET *f0; int f4; int unk8[2]; void *f10; };
struct SYM { VAR *f0; unsigned char f4; unsigned char f5; short unk6; SYM *f8; int unkc[2]; int f14; int unk18; int f1c; int unk20[4]; union { INFO *f30; PAS *list; }; int f34; int unk38[7]; };
struct POOL { POOL *next; SYM *end; int unk8; SYM syms[1]; };
extern POOL *g_1079bc50;
extern SYM *g_1079d684;
extern SYM *g_1079d674;
extern SET *g_1079d694;
extern int g_1079d664;
extern int g_1079d670;
extern int g_1079d69c;
void *fn_10701011(int, int);
SET *fn_1070189b(int);
void fn_107018fc(SET *, int);
PAS *fn_1072ad0d(PAS *, SYM *, int);

int fn_1072e2b1(int details, int simple)
{
    int cachedpas = 0;
    int cachednumber = 0;
    int next = 1;
    POOL *pool;
    SYM *sym;
    INFO *info;
    unsigned char kind;
    unsigned char flags;

    g_1079d684 = (SYM *)fn_10701011(1, sizeof(SYM));
    g_1079d684->f4 = 12;
    g_1079d674 = (SYM *)fn_10701011(1, sizeof(SYM));
    g_1079d674->f4 = 12;
    g_1079d694 = fn_1070189b(1);
    g_1079d664 = 1;
    for (pool = g_1079bc50; pool; pool = pool->next) {
        for (sym = pool->syms; sym < pool->end; sym++) {
            kind = sym->f4;
            if (kind == 16)
                continue;
            flags = sym->f5;
            sym->f34 = 0;
            if (flags & 2) {
                sym->f30 = 0;
                if (sym->f8 != sym || kind == 10 || kind == 11)
                    continue;
                fn_107018fc(g_1079d694, sym->f1c);
                if (sym->f0->f18 || kind == 4 || kind == 5) {
                    sym->f0->f3e = g_1079d670++;
                    sym->f34 = g_1079d664++;
                } else {
                    if (!cachedpas) {
                        cachedpas = g_1079d670++;
                        cachednumber = g_1079d664++;
                    }
                    sym->f0->f3e = cachedpas;
                    sym->f34 = cachednumber;
                }
                if (details) {
                    info = (INFO *)fn_10701011(4, 20);
                    sym->f30 = info;
                    info->f10 = fn_10701011(4, 20);
                }
                if (kind == 5)
                    g_1079d674->list = fn_1072ad0d(g_1079d674->list, sym, 1);
                else if (kind == 7 || kind == 8)
                    g_1079d684->list = fn_1072ad0d(g_1079d684->list, sym, 1);
            } else if (kind == 4 || kind == 5 || kind == 3 && !sym->f14) {
                if ((sym->f4 != 3 || sym->f14) && sym->f8 == sym) {
                    sym->f0->f3e = g_1079d670++;
                    sym->f34 = g_1079d664++;
                }
                if (!simple) {
                    sym->f5 = flags | 8;
                    info = (INFO *)fn_10701011(4, 20);
                    sym->f30 = info;
                    info->f0 = fn_1070189b(6);
                    fn_107018fc(info->f0, next);
                    info->f4 = next;
                    next++;
                } else
                    sym->f30 = 0;
            } else {
                sym->f30 = 0;
                if (sym->f8 != sym)
                    continue;
                if (kind == 7 || kind == 8) {
                    if (!(flags & 4)) {
                        g_1079d684->list = fn_1072ad0d(g_1079d684->list, sym, 1);
                        fn_107018fc(g_1079d694, sym->f1c);
                    }
                    if (details) {
                        info = (INFO *)fn_10701011(4, 20);
                        sym->f30 = info;
                        info->f10 = fn_10701011(4, 20);
                    }
                    if (sym->f0->f18) {
                        sym->f0->f3e = g_1079d670++;
                        sym->f34 = g_1079d664++;
                    } else {
                        if (!cachedpas) {
                            cachedpas = g_1079d670++;
                            cachednumber = g_1079d664++;
                        }
                        sym->f0->f3e = cachedpas;
                        sym->f34 = cachednumber;
                    }
                }
            }
        }
    }
    g_1079d69c = g_1079d664;
    return next;
}
