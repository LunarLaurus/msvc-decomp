// 0x1041df51 MATCH flags=/O2 size=46
struct S1;
struct S1 { int unk0; int f4; };
int fn_1041a784(int);
int fn_10419061(int, int, int, int, int);
int fn_1041c096(int, S1 *);

int fn_1041df51(int a, S1 *b)
{
    int v0;
    int v2;

    v0 = b->f4;
    v2 = fn_10419061(1, fn_1041a784(0), a, 1, v0);
    return fn_1041c096(v2, b);
}
