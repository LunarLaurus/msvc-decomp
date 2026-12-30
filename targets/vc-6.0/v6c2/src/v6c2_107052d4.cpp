// 0x107052d4 OPEN flags=/O2 /Gr /Ow size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Loop { Loop *next; Loop *child; };
int __fastcall fn_10743d11(Loop *, int);

int fn_107052d4(Loop *l, int f)
{
    int r = 0;

    for (; l; r |= fn_10743d11(l, f), l = l->next) {
        r |= fn_107052d4(l->child, f);
    }
    return r;
}
