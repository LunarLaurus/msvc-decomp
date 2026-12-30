// 0x106251d5 OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char unk0; char f1; char unk2; char f3; };
S1 *fn_10625125(int);
int fn_106460be(int, int);
S1 *fn_1062517f(int);
int fn_1061070a(S1 *);
int fn_1062522c(int, S1 *, int);
int fn_10610d3c(int);

int fn_106251d5(int a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = fn_10625125(a);
    if (v0) {
        if ((v0->f1 & 1)) {
            fn_106460be(0x2d, a);
        }
        v2 = v0;
    } else {
        v1 = fn_1062517f(a);
        v1->f3 |= 0x20;
        fn_1061070a(v1);
        v2 = v1;
    }
    return fn_10610d3c(fn_1062522c(6, v2, 0));
}
