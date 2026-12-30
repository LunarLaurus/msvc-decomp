// 0x00429a7c MATCH flags=/O2 /Gr /Ow size=22
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; };
S1 *fn_004010da(char);

S1 *fn_00429a7c(int a)
{
    S1 *v0;

    v0 = fn_004010da(9);
    v0->f14 = a;
    v0->f4 = 0x12e;
    return v0;
}
