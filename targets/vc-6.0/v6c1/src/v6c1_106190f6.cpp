// 0x106190f6 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char unk0; char f1; };
S1 *fn_1061911c(int, int, int);

S1 *fn_106190f6(int a, int b, int c)
{
    S1 *v0;

    v0 = fn_1061911c(a, b, c);
    if (!(a | b)) {
        v0->f1 |= -0x80;
    }
    return v0;
}
