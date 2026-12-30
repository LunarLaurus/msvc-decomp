// 0x1041ed9f OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; S1 *f4; };
int fn_1041edd8(S1 *);
S1 *fn_10411ee0(int, int, S1 *, int);

S1 *fn_1041ed9f(S1 *a)
{
    S1 *v0;
    int v1;

    if (!a) {
        return 0;
    }
    v0 = a->f4;
    if (!v0) {
        return v0;
    }
    v1 = fn_1041edd8(v0);
    if (v1) {
        return fn_10411ee0(0x64, v1, a, 0);
    }
    return a;
}
