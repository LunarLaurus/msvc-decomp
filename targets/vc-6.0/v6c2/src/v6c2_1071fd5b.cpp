// 0x1071fd5b MATCH flags=/O2 /Gr /Ow size=22
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; };
S1 *fn_107019a1(char);

S1 *fn_1071fd5b(int a)
{
    S1 *v0;

    v0 = fn_107019a1(0xa);
    v0->f14 = a;
    v0->f4 = 0x158;
    return v0;
}
