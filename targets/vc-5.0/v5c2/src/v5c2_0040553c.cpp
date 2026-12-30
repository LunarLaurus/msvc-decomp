// 0x0040553c MATCH flags=/O2 /Gr /Ow size=8
struct S1;
struct S1 { int unk0; int f4; };
int fn_00403651(int);

int fn_0040553c(S1 *a)
{
    return fn_00403651(a->f4);
}
