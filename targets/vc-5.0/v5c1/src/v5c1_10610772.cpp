// 0x10610772 MATCH flags=/O2 size=28
struct S1;
struct S1 { int unk0; int f4; };
int fn_1060da20(int, S1 *, int, int);

int fn_10610772(int a, S1 *b, int c)
{
    return fn_1060da20(a, b, c, b->f4);
}
