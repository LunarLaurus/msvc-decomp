// 0x10452002 OPEN flags=/O2 size=153
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; char unk1c; char f1d; };
struct S2 { int unk0; int f4; };
S2 *fn_1043ebb9(int, int);
char fn_1045209b(int, int);
char fn_1045225d(int, int);
int fn_10451d7a(void);
int fn_1046b6e2(int);
int fn_10435432(int);
int fn_10452295(S1 *, int, int);
int fn_1040cb81(int, S1 *);
int fn_104530c2(int, S2 *, S1 *);
int fn_104532de(S1 *);

int fn_10452002(int a, S1 *b, int c, int d)
{
    S2 *v0;
    int v1;
    int v2;

    v0 = fn_1043ebb9(b->f0, a);
    if (v0) {
        fn_10452295(b, d, v0->f4);
        fn_104530c2(c, v0, b);
        return fn_104532de(b);
    }
    b->f1d = fn_1045209b(c, b->f0);
    if (fn_1045225d(b->f0, c)) {
        v1 = fn_10451d7a();
        fn_1046b6e2(v1);
    } else {
        if (b->f1d) {
            v1 = fn_10451d7a();
            fn_1046b6e2(v1);
        }
    }
    v2 = fn_10435432(b->f0);
    b->f4 = v2;
    fn_10452295(b, d, v2);
    return fn_1040cb81(a, b);
}
