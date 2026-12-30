// 0x104048df MATCH flags=/O2 size=28
struct S1;
struct S1 { int unk0; int f4; };
int fn_104065c0(int, S1 *, int, int);

int fn_104048df(int a, S1 *b, int c)
{
    return fn_104065c0(a, b, c, b->f4);
}
