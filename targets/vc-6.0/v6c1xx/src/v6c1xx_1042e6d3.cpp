// 0x1042e6d3 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; int f8; };
S1 *fn_10430303(int);

S1 *fn_1042e6d3(int a)
{
    S1 *v0;

    v0 = fn_10430303(a);
    if (!v0) {
        return v0;
    }
    return (S1 *)((v0->f8 + v0->f4) + 1);
}
