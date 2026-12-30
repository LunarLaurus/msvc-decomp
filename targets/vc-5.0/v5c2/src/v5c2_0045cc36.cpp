// 0x0045cc36 MATCH flags=/O2 /Gr /Ow size=41
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S1 *fn_0042956d(int, int);
int fn_0040d640(int, S1 *);

S1 *fn_0045cc36(int a)
{
    S1 *v0;

    v0 = fn_0042956d(0x42, 0x8000);
    fn_0040d640(a, v0);
    v0->f14->f14 = a;
    return v0;
}
