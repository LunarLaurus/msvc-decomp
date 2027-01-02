// 0x1073d0c1 OPEN flags=/O2 /Gr size=180
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FgTryCommonTailMerge in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[9]; unsigned short f12; int unk14[3]; int f20; };
struct EXIT { EXIT *next; int unk4[2]; TUPLE *fc; unsigned f10; };
struct LABEL { int unk0[7]; EXIT *f1c; };
int fn_1073fef5(TUPLE *, TUPLE *, unsigned, int *);

int fn_1073d0c1(LABEL *label)
{
    EXIT *e;
    EXIT *other;
    TUPLE *tail;
    TUPLE *target;
    unsigned pass;
    int changed;
    int again;

    for (e = label->f1c; e; e = e->next) {
        if (e->fc->f8 != 17 || e->fc->f20 || e->fc->f4 == 0x18b)
            e->f10 = -1;
        else {
            e->f10 = 0;
            e->fc->f12 = 0;
        }
    }
    pass = 0;
    changed = 0;
restart:
    for (e = label->f1c; e; e = e->next) {
        if (e->f10 == -1)
            continue;
        pass++;
        tail = e->fc;
rescan:
        for (other = e->next; other; other = other->next) {
            if (other->f10 < pass) {
                target = other->fc;
                if (fn_1073fef5(target, tail, pass, &again)) {
                    changed = 1;
                    if (again)
                        goto restart;
                    goto rescan;
                }
                other->f10 = pass;
            }
        }
        e->f10 = -1;
        goto restart;
    }
    return changed;
}
