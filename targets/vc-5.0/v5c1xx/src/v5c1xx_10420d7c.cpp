// 0x10420d7c OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; short unk4; short f6; int f8; };
struct S2 { char f0; };
extern int g_104cc5b4;
S2 *fn_1041e92d(int, int, int);
S2 *fn_1041ea01(S2 *, int);

int fn_10420d7c(int a, S1 *b)
{
    S2 *v0;
    short v1;
    S2 *v2;

    v0 = fn_1041e92d(a, b->f8, 0);
    v1 = b->f6;
    if (!v1) {
        v2 = v0;
    } else {
        v2 = fn_1041ea01(v0, ((int *)g_104cc5b4)[v1 + 1]);
    }
    v2->f0 = 0x40;
    return (int)v2 + 1;
}
