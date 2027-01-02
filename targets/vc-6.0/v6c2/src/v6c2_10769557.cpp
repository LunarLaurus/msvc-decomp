// 0x10769557 OPEN flags=/O2 /Gr /Oa size=758
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SET;
struct SYM;
struct PAS { PAS *next; SYM *f4; };
struct VAR { char unk0[62]; unsigned short f3e; };
struct ACCESS { ACCESS *next; int f4; int f8; SYM *fc; int f10; };
struct INFO { int unk0[2]; ACCESS *f8; SYM *fc; };
struct SYM { VAR *f0; unsigned char f4; char unk5[3]; int unk8; SYM *fc; int unk10[5]; int f24; int unk28[2]; union { INFO *f30; PAS *list; }; int f34; };
struct ENTRY { int unk0; PAS *f4; int unk8[3]; };
extern ENTRY *g_1079d688;
extern int g_1079d680;
extern PAS **g_1079d6b0;
extern SET **g_1079d678;
SET *fn_10703f75(int, int);
void fn_10704004(SET *, int);
SET *fn_1070bd24(SET *);
PAS *fn_1072ad0d(PAS *, SYM *, int);
SYM *fn_1076990e(SYM *, int);
void fn_1076984d(SYM *, SET *, int, int);

void fn_10769557(SYM *sym, int size)
{
    INFO *info = sym->f30;
    ACCESS *access;
    SYM *alias;
    SET *bits;
    SET *set;
    PAS *extra;
    PAS *p;
    PAS *next;
    PAS *use;
    int used;
    int index;
    int offset;
    int length;

    access = info->f8;
    if (access) {
        bits = fn_10703f75(8, size);
        used = 0;
        extra = 0;
        for (p = g_1079d688[g_1079d680 + sym->f34].f4; p; p = next) {
            next = p->next;
            if (p->f4->f4 != 12 && p->f4->f4 != 14) {
                fn_10704004(bits, p->f4->f34);
                if (p->f4->f4 == 7 || p->f4->f4 == 8) {
                    p->next = extra;
                    extra = p;
                }
            }
        }
        for (; access; access = access->next) {
            if (!extra)
                g_1079d6b0[access->f4] = g_1079d6b0[access->f8];
            else {
                for (p = extra; p; p = p->next)
                    g_1079d6b0[access->f4] = fn_1072ad0d(g_1079d6b0[access->f4], p->f4, 1);
                if (g_1079d6b0[access->f8])
                    g_1079d6b0[access->f4] = fn_1072ad0d(g_1079d6b0[access->f4], g_1079d6b0[access->f8]->f4, 1);
            }
            if (used)
                set = fn_1070bd24(bits);
            else {
                set = bits;
                used = 1;
            }
            g_1079d678[access->f4] = set;
            offset = access->fc->f24;
            length = access->f10;
            if (offset <= 0) {
                for (p = g_1079d688[g_1079d680 + sym->f34].f4; p; p = p->next) {
                    if (p->f4->f4 == 14)
                        fn_1076984d(p->f4, set, offset, length);
                }
            } else {
                for (p = g_1079d688[g_1079d680 + sym->f34].f4; p; p = p->next) {
                    if (p->f4->f4 == 14)
                        fn_1076984d(fn_1076990e(p->f4, p->f4->f24 + offset), set, offset, length);
                }
            }
            for (p = g_1079d6b0[access->f4]; p; p = p->next) {
                if (p->f4->f4 == 12) {
                    for (use = p->f4->list; use; use = use->next) {
                        index = use->f4->f0->f3e;
                        if (!g_1079d678[index])
                            g_1079d678[index] = fn_10703f75(8, size);
                        for (alias = info->fc; alias; alias = alias->fc)
                            fn_10704004(g_1079d678[index], alias->f34);
                    }
                }
            }
        }
    }
    for (alias = info->fc; alias; alias = alias->fc) {
        if (alias->f30)
            fn_10769557(alias, size);
    }
}
