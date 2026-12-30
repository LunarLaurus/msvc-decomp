// 0x1049e081 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
int fn_10417e45(int, int);
S1 *fn_1049e0bb(int, int, S1 *);

S1 *fn_1049e081(int a, int b, S1 *c)
{
    int v0;

    if (!c) {
        goto L1049e0a9;
    }
    v0 = c->f4;
    if (b == v0) {
        goto L1049e0a4;
    }
    if (!fn_10417e45(b, v0)) {
        goto L1049e0a9;
    }
L1049e0a4:
    return c;
L1049e0a9:
    return fn_1049e0bb(a, b, c);
}
