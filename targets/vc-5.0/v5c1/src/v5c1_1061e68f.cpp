// 0x1061e68f OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; int unkc; int unk10; S1 *f14; };
S1 *fn_1061e6ca(int, int);

S1 *fn_1061e68f(S1 *a, int b, int c)
{
    S1 *v0;

    if (!b) {
        return a;
    }
    v0 = fn_1061e6ca(b, c);
    if (!v0) {
        return v0;
    }
    v0->f14 = a;
    if (!a) {
        v0->f8 = v0;
        return v0;
    }
    v0->f8 = a->f8;
    a->f8 = v0;
    return v0;
}
