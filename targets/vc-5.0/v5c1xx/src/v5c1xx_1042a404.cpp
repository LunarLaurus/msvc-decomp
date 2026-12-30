// 0x1042a404 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { S1 *fn_10428c20(int); S2 *fn_1040cc67(int, int); };
extern S3 *g_104cc528;
int fn_1042a434(int, int, int);
int fn_104918e0(int, int, int);

int fn_1042a404(int a, int b, int c)
{
    S1 *v0;
    int v1;
    int v2;
    S2 *v3;

    v0 = g_104cc528->fn_10428c20(c);
    if (v0) {
        v1 = v0->f0;
        v2 = fn_1042a434(a, b, v1);
        return v2;
    }
    v3 = g_104cc528->fn_1040cc67(c, 0x132);
    if (!v3) {
        return fn_104918e0(0x1f8, 0x49, c);
    }
    v1 = v3->f0;
    v2 = fn_1042a434(a, b, v1);
    return v2;
}
