// 0x00478e25 MATCH flags=/O2 /Gr /Ow size=21
struct S1;
struct S1 { int unk0; int f4; };

int fn_00478e25(S1 *a, int b, int c)
{
    if (!c) {
        return c;
    }
    a->f4 = 0x4b;
    return c;
}
