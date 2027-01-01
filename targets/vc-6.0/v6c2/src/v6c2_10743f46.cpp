// 0x10743f46 OPEN flags=/O2 /Gr /Ow size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct LOOP { LOOP *next; LOOP *child; };
struct FUNC;
int fn_10743f78(LOOP *, FUNC *);
int fn_10743f46(LOOP *l, FUNC *f)
{
    int changed = 0;
    for (; l; l = l->next) {
        changed |= fn_10743f46(l->child, f);
        changed |= fn_10743f78(l, f);
    }
    return changed;
}
