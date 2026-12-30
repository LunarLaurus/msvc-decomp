// 0x10446b1d OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short unk0; char f2; char unk3; char f4; };
S1 *fn_10446b7d(int);
S1 *fn_10446bd1(int);
int fn_1040477e(S1 *);
int fn_104918e0(int, int);
int fn_10446c27(S1 *);
int fn_10446ca0(int, S1 *, int);
int fn_10405c6d(int);

int fn_10446b1d(int a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = fn_10446b7d(a);
    if (!v0) {
        v1 = fn_10446bd1(a);
        v1->f4 |= 0x20;
        fn_1040477e(v1);
        v2 = v1;
    } else {
        if ((v0->f2 & 4)) {
            fn_104918e0(0x2d, a);
        }
        v2 = v0;
    }
    fn_10446c27(v2);
    return fn_10405c6d(fn_10446ca0(6, v2, 0));
}
