// 0x0043746f MATCH flags=/O2 /Gr /Ow size=8
struct S1;
struct S1 { int unk0; int unk4; int f8; };
int fn_00402866(int, int);

int fn_0043746f(S1 *a, int b)
{
    return fn_00402866(a->f8, b);
}
