// 0x1070d39c OPEN flags=/O2 /Gr /Oa size=450
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1070d3ce is the counterpart of two places in the...
// DISTANCE order=145 size=158 slots=0 regs_local=7 regs_eval=3 bytes=339
// HshFindEntry in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; };
struct ENTRY { ENTRY *next; int f4; unsigned short f8; short unka; TUPLE *fc; };
extern ENTRY *g_1079947c[];
extern TUPLE *g_10799620[];
extern int g_107ac084;
int fn_1070d55e(int);
int fn_10703053(unsigned short, unsigned short);
int fn_10703101(TUPLE *, TUPLE *);
int fn_10705a12(int);

ENTRY *fn_1070d39c(int hash, int opcode, unsigned short type)
{
    ENTRY *entry;
    TUPLE *src;
    int i;

    if (!fn_1070d55e(opcode)) {
        for (entry = g_1079947c[hash]; entry; entry = entry->next) {
            if (entry->f4 == opcode && fn_10703053(entry->f8, type)) {
                for (src = entry->fc, i = 0; src; src = src->next, i++) {
                    if (!g_10799620[i] || fn_10703101(src, g_10799620[i]))
                        break;
                }
                if (!src && !g_10799620[i])
                    break;
                if (fn_10705a12(opcode) && !fn_10703101(entry->fc, g_10799620[1]) && !fn_10703101(entry->fc->next, g_10799620[0]))
                    break;
            }
        }
    } else if (opcode != 0x15f) {
        for (entry = g_1079947c[hash]; entry; entry = entry->next) {
            if (entry->f4 == opcode && entry->f8 == type) {
                for (src = entry->fc, i = 0; src; src = src->next, i++) {
                    if (!g_10799620[i] || fn_10703101(src, g_10799620[i]))
                        break;
                }
                if (!src && !g_10799620[i])
                    break;
                if (fn_10705a12(opcode) && !fn_10703101(entry->fc, g_10799620[1]) && !fn_10703101(entry->fc->next, g_10799620[0]))
                    break;
            }
        }
    } else if (g_107ac084) {
        for (entry = g_1079947c[hash]; entry; entry = entry->next) {
            if (entry->f4 == 0x15f && entry->f8 == type) {
                for (src = entry->fc, i = 0; src; src = src->next, i++) {
                    if (!g_10799620[i] || fn_10703101(src, g_10799620[i]))
                        break;
                }
                if (!src && !g_10799620[i])
                    break;
            }
        }
    } else {
        for (entry = g_1079947c[hash]; entry; entry = entry->next) {
            if (entry->f4 == 0x15f && fn_10703053(entry->f8, type) && !fn_10703101(entry->fc, g_10799620[0]) && entry->fc->fa == g_10799620[0]->fa)
                break;
        }
    }
    return entry;
}
