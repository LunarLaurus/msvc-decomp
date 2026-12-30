// 0x004374f5 MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_0043746f(int, S1 *);
S2 *fn_004029e9(int, int, int);

void fn_004374f5(S1 *a, int b, int c)
{
    int v50;
    int v0;
    int v1;

    v50 = a->f10;
    v1 = v50;
    v0 = a->f8;
    fn_0043746f(c, a);
    fn_004029e9(c, v0, b)->f10 = v1;
}
