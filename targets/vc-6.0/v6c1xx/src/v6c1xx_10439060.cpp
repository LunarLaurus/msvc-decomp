// 0x10439060 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { S1 *fn_10437a86(int); S2 *fn_104085b9(int, int); };
extern S3 *g_104d1534;
int fn_10439095(int, int, int, int);
int fn_10488c94(int, int, int);

int fn_10439060(int a, int b, int c, int d)
{
    S1 *v0;
    int v1;
    int v2;
    S2 *v3;

    v0 = g_104d1534->fn_10437a86(c);
    if (v0) {
        v1 = v0->f0;
        v2 = fn_10439095(a, b, v1, d);
        return v2;
    }
    v3 = g_104d1534->fn_104085b9(c, 0x132);
    if (!v3) {
        fn_10488c94(0x1f8, 0x49, c);
        return 0;
    }
    v1 = v3->f0;
    v2 = fn_10439095(a, b, v1, d);
    return v2;
}
