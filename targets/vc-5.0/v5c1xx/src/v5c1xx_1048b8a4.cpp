// 0x1048b8a4 OPEN flags=/O2 size=170
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { char f0; };
struct S3 { S1 *fn_1040cc67(int, int); };
extern S3 *g_104cc528;
int fn_10441f2a(int);
int fn_1042088a(int, int, int);
S2 *fn_1048d34d(int);
int fn_104918e0(int, int);
int fn_10446710(S2 *, int);

void fn_1048b8a4(int a)
{
    int v0;
    S1 *v1;
    int v2;
    S2 *v3;
    char v4;

    v0 = fn_10441f2a(a);
    if (v0 == (-1)) {
        fn_1042088a(1, 0xa3, a);
        return;
    }
    v1 = g_104cc528->fn_1040cc67(a, 0x132);
    if (v1) {
        v2 = v1->f0;
    } else {
        v2 = 0;
    }
    if (!v2) {
        fn_1042088a(1, 0xa4, a);
        return;
    }
    v3 = fn_1048d34d(v2);
    if (!v3) {
        fn_1042088a(1, 0xa2, a);
        return;
    }
    v4 = v3->f0;
    if (v4 != 7) {
        if (v4 != 8) {
            if (v4 != 6) {
                fn_104918e0(0xaa, a);
                return;
            }
            fn_10446710(v3, v0);
            return;
        } else {
            fn_10446710(v3, v0);
            return;
        }
    } else {
        fn_10446710(v3, v0);
        return;
    }
}
