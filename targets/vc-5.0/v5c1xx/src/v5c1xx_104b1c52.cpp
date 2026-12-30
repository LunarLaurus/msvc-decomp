// 0x104b1c52 MATCH flags=/O2 size=53
struct S1;
struct S1 { int unk0; int f4; };
int fn_104404ca(int);
int fn_10403fc2(int);
int fn_104065c0(int, int, int, int);
int fn_104161e7(int);

int fn_104b1c52(int a, S1 *b)
{
    int v0;

    v0 = fn_104404ca(b->f4);
    return fn_104161e7(fn_104065c0(0x53, a, fn_10403fc2(0), v0));
}
