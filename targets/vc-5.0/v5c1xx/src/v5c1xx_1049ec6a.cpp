// 0x1049ec6a MATCH flags=/O2 size=39
struct S1;
struct S1 { int unk0; int f4; };
int fn_104afda0(int);
int fn_1041b18e(int, S1 *, int, int, int);

int fn_1049ec6a(int a, S1 *b, int c)
{
    int v0;
    int v1;

    v0 = fn_104afda0(c);
    v1 = fn_1041b18e(a, b, v0, 1, b->f4);
    return v1;
}
