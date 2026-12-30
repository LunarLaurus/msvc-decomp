// 0x1044bb3d OPEN flags=/O2 size=168
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int f4; };
S2 *fn_10447500(int, int);
int fn_1044bbe5(int, int);
int fn_1044bd7c(int, int);
int fn_104474fa(void);
int fn_10488b68(int);
int fn_1042648e(int);
int fn_1044bdb5(S1 *, int, int);
int fn_104100ea(int, S1 *);
int fn_1044c323(int, S2 *, S1 *);
int fn_1044c53f(S1 *);

int fn_1044bb3d(int a, S1 *b, int c, int d)
{
    S2 *v0;
    int v1;
    int v2;

    v0 = fn_10447500(b->f0, a);
    if (v0) {
        fn_1044bdb5(b, d, v0->f4);
        fn_1044c323(c, v0, b);
        return fn_1044c53f(b);
    }
    b->f20 = fn_1044bbe5(c, b->f0);
    if (fn_1044bd7c(b->f0, c)) {
        v1 = fn_104474fa();
        fn_10488b68(v1);
    } else {
        if (b->f20) {
            v1 = fn_104474fa();
            fn_10488b68(v1);
        }
    }
    v2 = fn_1042648e(b->f0);
    b->f4 = v2;
    fn_1044bdb5(b, d, v2);
    return fn_104100ea(a, b);
}
