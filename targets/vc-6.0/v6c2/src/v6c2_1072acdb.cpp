// 0x1072acdb OPEN flags=/O2 /Gr /Ow size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Loop { Loop *next; Loop *child; };
int __fastcall fn_1074901b(Loop *, int);

int fn_1072acdb(Loop *l, int f)
{
    int r = 0;

    for (; l; l = l->next) {
        r |= fn_1072acdb(l->child, f);
        r |= fn_1074901b(l, f);
    }
    return r;
}
