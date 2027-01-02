// 0x107637fa OPEN flags=/O2 /Gr /Ow size=234
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptBoundOk in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; unsigned char f8; char unk9; unsigned short fa; int unkc[3]; int f18; };
TUPLE *fn_107621a8(TUPLE *, int);
TUPLE *fn_10701ed1(TUPLE *);
int fn_10703053(unsigned short, unsigned short);
int __cdecl fn_10766909(int, int, int, int);
void fn_10701b9d(TUPLE *);

int fn_107637fa(unsigned short type, int op, TUPLE *a, TUPLE *b, int func)
{
    TUPLE *x = fn_10701ed1(fn_107621a8(a, func));
    TUPLE *y = fn_10701ed1(fn_107621a8(b, func));

    if (!fn_10703053(type, x->fa) || !fn_10703053(type, y->fa)
        || op == 0x16d && (x->f8 != 7 && x->f8 != 3 || y->f8 != 7 && y->f8 != 3)
        || op == 0x16f && (x->f8 != 7 || y->f8 != 7 || fn_10766909(y->f18, x->f18 + 1, (type & 0xf000) == 0x2000, type & 0xfff))) {
        fn_10701b9d(x);
        fn_10701b9d(y);
        return 0;
    }
    fn_10701b9d(x);
    fn_10701b9d(y);
    return 1;
}
