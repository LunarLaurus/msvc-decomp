// 0x00402277 MATCH flags=/O2 /Gr /Ow size=21
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; short f10; };
S1 *fn_004010da(char);

S1 *fn_00402277(void)
{
    S1 *v0;

    v0 = fn_004010da(0x18);
    v0->f4 = 0x179;
    v0->f10 = 0;
    return v0;
}
