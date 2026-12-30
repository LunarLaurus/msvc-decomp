// 0x1077e7d4 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; };
S1 *fn_107019a1(char);

S1 *fn_1077e7d4(int a, short b)
{
    S1 *v0;

    v0 = fn_107019a1(0x15);
    v0->f4 = a;
    v0->fa = b;
    v0->f9 |= 1;
    return v0;
}
