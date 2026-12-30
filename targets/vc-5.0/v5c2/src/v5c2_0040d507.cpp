// 0x0040d507 MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S1 { int unk0; char f4; };
extern int g_00491040[];
int fn_0040d534(int);
S1 *fn_00401000(int, int);

S1 *fn_0040d507(char a, int b)
{
    int v0;
    S1 *v1;

    v0 = fn_0040d534(a);
    g_00491040[b] += v0;
    v1 = fn_00401000(b, v0);
    v1->f4 = a;
    return v1;
}
