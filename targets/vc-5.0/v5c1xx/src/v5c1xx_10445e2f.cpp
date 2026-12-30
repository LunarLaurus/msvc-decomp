// 0x10445e2f OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char f1; short unk2; S2 *f4; };
struct S2 { char f0; };
int fn_104918e0(int);

void fn_10445e2f(S1 *a)
{
    char v0;

    if (a) {
        v0 = a->f1;
        if ((v0 & 7) == 3) {
            if (a->f0 == 0x65) {
                if ((a->f4->f0 & 0x40)) {
                    if (!(v0 & (-0x80))) {
                        fn_104918e0(0x102);
                    }
                } else {
                    fn_104918e0(0x102);
                }
            } else {
                fn_104918e0(0x102);
            }
        } else {
            fn_104918e0(0x102);
        }
    }
}
