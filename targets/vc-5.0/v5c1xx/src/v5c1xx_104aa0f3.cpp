// 0x104aa0f3 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { S1 *fn_1049a35a(int, int); };
struct S4 { int f0; };
extern S3 *g_104cc528;
int fn_104abb18(int);
int fn_10414954(int);
int fn_1041486a(int, S2 *);

int fn_104aa0f3(int a, int b, int c)
{
    S1 *v0;
    S2 *v1;
    char v2;
    int v3;

    v0 = g_104cc528->fn_1049a35a(a, b);
    if (!v0) {
        goto L104aa13c;
    }
    v1 = v0->f0;
L104aa10f:
    if (!v1) {
        goto L104aa15e;
    }
    v2 = v1->f0;
    if (v2 == 7) {
        goto L104aa140;
    }
    if (v2 == 6) {
        goto L104aa140;
    }
    if (v2 != 0x18) {
        goto L104aa133;
    }
    if (fn_104abb18(v1->f10->f0)) {
        goto L104aa140;
    }
L104aa133:
    if (v1->f0 == 0x10) {
        goto L104aa140;
    }
    return 0;
L104aa13c:
    v1 = 0;
    goto L104aa10f;
L104aa140:
    if (c) {
        v3 = c;
        goto L104aa152;
    }
    v3 = fn_10414954(1);
L104aa152:
    return fn_1041486a(v3, v1);
L104aa15e:
    return c;
}
