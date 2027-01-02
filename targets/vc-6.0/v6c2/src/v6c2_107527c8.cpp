// 0x107527c8 OPEN flags=/O2 /Gr /Ow size=385
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// IndirPasAux in the debug symbols of a later release of this program.
struct INFO { char unk0[62]; unsigned short f3e; };
struct USE { USE *next; };
struct SYM { INFO *f0; char unk4; unsigned char f5; short unk6; int unk8[3]; SYM *f14; USE *f18; };
struct LIST { int unk0[2]; int f8; };
struct PAS { int unk0[11]; PAS *f2c; LIST *f30; int f34; };
extern PAS *g_1079d6c4;
extern int g_1079d670;
int fn_1072c0c7(SYM *, SYM **);
int fn_1072c279(SYM *, int, SYM **, int *);
void *fn_10701011(int, int);
int fn_1072c09a(int, int, int, int);
int fn_10752949(SYM *, int, int, int);
void fn_1072c140(USE *, int);

int fn_107527c8(SYM *sym, int type, int all, int func)
{
    int offset = 0;
    SYM *found;
    PAS *pas;
    LIST *list;
    USE *use;
    int kind;

    if (sym->f14) {
        kind = fn_1072c0c7(sym, &found);
        if (kind) {
            if (kind != 1) {
                sym = sym->f14;
                for (use = sym->f18; use; use = use->next)
                    fn_1072c140(use, type);
                return all;
            }
            return found->f0->f3e;
        }
        kind = fn_1072c279(sym, type, &found, &offset);
        if (kind == 0)
            goto out;
        if (kind == -1) {
            if (!offset) {
out:
                return all;
            }
            pas = (PAS *)fn_10701011(4, 0x54);
            pas->f2c = g_1079d6c4;
            g_1079d6c4 = pas;
            list = (LIST *)fn_10701011(4, 0x14);
            pas->f30 = list;
            list->f8 = fn_1072c09a(g_1079d670, offset, func, 0);
            pas->f34 = all;
            return g_1079d670++;
        }
        if (kind != 1) {
            pas = (PAS *)fn_10701011(4, 0x54);
            pas->f2c = g_1079d6c4;
            g_1079d6c4 = pas;
            list = (LIST *)fn_10701011(4, 0x14);
            pas->f30 = list;
            list->f8 = fn_1072c09a(g_1079d670, offset, func, 0);
            return g_1079d670++;
        }
        sym = found;
    }
    if (!(sym->f5 & 8))
        return all;
    return fn_10752949(sym, offset, type, func);
}
