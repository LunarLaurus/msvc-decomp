// 0x107319ef OPEN flags=/O2 /Gr /Ow size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; char f8; char unk9; unsigned short fa; };
int fn_10731401(S1 *);

void fn_107319ef(S1 *a, S1 *b, int c)
{

    if (b->f8 == 7) {
        fn_10731401(a);
    }
    if (a->f8 == 7) {
        fn_10731401(b);
    }
    if (!c) {
        if (((((1 << (((b->fa) >> 0xc)))) & 0xe)) && (((b->fa) & 0xf000) != 0x3000)) {
            fn_10731401(a);
        }
        if ((((1 << (((a->fa) >> 0xc)))) & 0xe)) {
            if (((a->fa) & 0xf000) != 0x3000) {
                fn_10731401(b);
            }
        }
    }
}
