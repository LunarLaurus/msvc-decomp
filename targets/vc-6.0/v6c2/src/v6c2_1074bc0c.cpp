// 0x1074bc0c MATCH flags=/O2 /Gr /Ow size=43
struct S1;
struct S1 { int unk0; int unk4; int unk8; char fc; };
int fn_107307a9(S1 *, int, int, int);
int fn_1074bc37(S1 *, int);

int fn_1074bc0c(S1 *a, int b, int c)
{
    a->fc &= -5;
    fn_107307a9(a, b, 0, c);
    return fn_1074bc37(a, b);
}
