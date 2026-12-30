// 0x004029e9 MATCH flags=/O2 /Gr /Ow size=23
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
S2 *fn_0040282b(int, int, int);

S2 *fn_004029e9(S1 *a, int b, int c)
{
    S2 *v0;

    v0 = fn_0040282b(a->f8, b, c);
    v0->f10 = 0;
    return v0;
}
