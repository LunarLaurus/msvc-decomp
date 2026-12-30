// 0x107024cb MATCH flags=/O2 /Gr /Ow size=21
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; short f10; };
S1 *fn_107019a1(char);

S1 *fn_107024cb(void)
{
    S1 *v0;

    v0 = fn_107019a1(0x19);
    v0->f4 = 0x1af;
    v0->f10 = 0;
    return v0;
}
