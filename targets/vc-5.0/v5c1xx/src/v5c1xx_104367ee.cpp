// 0x104367ee OPEN flags=/O2 size=107
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern int g_104cc4a4;
extern int g_104cc6b8;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, S1 *, S1 *);

int fn_104367ee(S1 *a, S1 *b)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    int v5;
    int v6;

    v0 = g_104cc6b8;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_1041d287(0x1f, v0, 2, 1, 1, 1);
        g_104cc6b8 = v1;
        v2 = v1;
    }
    fn_1041d319(v2, a, b);
    v3 = g_104cc4a4;
    v4 = b->f8;
    if (v3) {
        v6 = v3;
    } else {
        v5 = fn_1041d287(0x1f, v3, 1, v3, 1, 1);
        g_104cc4a4 = v5;
        v6 = v5;
    }
    return fn_1041d319(v6, v4, a);
}
