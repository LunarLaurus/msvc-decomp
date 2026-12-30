// 0x1073b21f OPEN flags=/O2 /Gr /Ow /Zp1 size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_1073b252(int, int);
S1 *fn_1073b123(int, int, int);

S1 *fn_1073b21f(int a, int b, int c)
{
    S1 *v0;

    v0 = fn_1073b252(a, b);
    if (v0) {
        v0->f10 |= c;
        return v0;
    }
    return fn_1073b123(a, b, c);
}
