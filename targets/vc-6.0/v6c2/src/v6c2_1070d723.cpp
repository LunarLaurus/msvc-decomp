// 0x1070d723 OPEN flags=/O2 /Gr /Ow /Zp1 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_1070d31f(int, int);
S1 *fn_1070d39c(int, int, int);
S1 *fn_1070d581(int, int, int);

int fn_1070d723(int a, int b)
{
    int v0;
    S1 *v1;
    S1 *v2;

    v0 = fn_1070d31f(a, b);
    v1 = fn_1070d39c(v0, a, b);
    if (v1) {
        v2 = v1;
    } else {
        v2 = fn_1070d581(v0, a, b);
    }
    return v2->f10;
}
