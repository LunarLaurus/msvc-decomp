// 0x10442ee7 OPEN flags=/O2 size=199
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; unsigned int f10; int unk14; int unk18; char f1c; };
extern int g_104ccf74;
extern char g_104ccf7c;
int fn_104072be(S1 *);
int fn_10448177(S1 *);
int fn_1048c4ac(S1 *, int, int);
int fn_1048c65a(S1 *);
int fn_10442fae(S1 *);
int fn_10443075(int, int);
int fn_104430c5(S1 *, int);
int fn_10411c18(S1 *, int);
int fn_1041a528(int, int);
int fn_104426f6(int, int, S1 *, int, int, int);
int fn_104181d2(int, int);
int fn_104183d9(int);
int fn_1041bc97(void);
int fn_10447c59(S1 *);

void fn_10442ee7(S1 *a, int b)
{
    int v1;
    int v0;
    int v3;
    int v5;
    int v6;
    int v7;

    v0 = fn_104072be(a);
    a->f4 &= -5;
    v1 = a->f10;
    if ((g_104ccf7c & 1)) {
        if ((g_104ccf74 & 0x20000)) {
            goto L10442f13;
        }
        if (!fn_10448177(a)) {
            return;
        }
        fn_1048c4ac(a, v0, b);
        a->f10 = v1;
        fn_1048c65a(a);
        return;
    }
L10442f13:
    fn_10442fae(a);
    v3 = fn_10443075(v0, b);
    fn_104430c5(a, 0x1f00);
    v5 = fn_1041a528(fn_10411c18(a, 0), 4);
    v6 = fn_104426f6(0, 0, a, v3, v5, 0);
    v7 = fn_104181d2(v6, 2);
    if (v7 != v5) {
        fn_104183d9(v7);
    }
    fn_1041bc97();
    a->f10 = v1;
    if (!((!(g_104ccf74 & 0x20000)) || (((g_104ccf74) & 0x20)))) {
        if ((a->f1c & 7) == 3) {
            fn_10447c59(a);
            return;
        }
    }
}
