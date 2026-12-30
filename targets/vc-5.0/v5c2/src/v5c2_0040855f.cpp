// 0x0040855f OPEN flags=/O2 /Gr /Ow size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Loop { Loop *next; Loop *child; };
int __fastcall fn_0043a85f(Loop *, int);

int fn_0040855f(Loop *l, int f)
{
    int r = 0;

    for (; l; r |= fn_0043a85f(l, f), l = l->next) {
        r |= fn_0040855f(l->child, f);
    }
    return r;
}
