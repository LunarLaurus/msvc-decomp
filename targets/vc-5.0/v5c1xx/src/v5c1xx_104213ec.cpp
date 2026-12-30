// 0x104213ec MATCH flags=/O2 size=28
struct S1;
struct S1 { int unk0; int f4; };
int fn_104065c0(int, int, S1 *, int);

int fn_104213ec(int a, int b, S1 *c)
{
    return fn_104065c0(a, b, c, c->f4);
}
