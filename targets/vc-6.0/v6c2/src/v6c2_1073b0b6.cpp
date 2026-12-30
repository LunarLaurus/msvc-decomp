// 0x1073b0b6 MATCH flags=/O2 /Gr /Ow size=27
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; S2 *f8; };
S2 *fn_1073b0d1(int, int);

S2 *fn_1073b0b6(S1 *a, int b, int c)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_1073b0d1(b, c);
    v1 = a->f0;
    a->f0 = v0;
    v0->f8 = v1;
    return v0;
}
