// 0x10619fc7 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { char f0; char unk1; unsigned short f2; };
S1 *fn_1060dfcb(int, S2 *, S1 *);
S1 *fn_1063198c(S1 *);

S1 *fn_10619fc7(S1 *p1)
{
    S2 *v1;
    S1 *v0;

    if (!p1) {
        return p1;
    }
    v1 = p1->f4;
    v0 = fn_1060dfcb(0x3d, v1, p1);
    return (v0->f4->f0 & -0x71) == -0x7e ? ((v0->f4->f2 & 0x18) == 0x18) || ((v0->f4->f2 & 0x18) == 8) ? fn_1063198c(v0) : v0 : v0;
}
