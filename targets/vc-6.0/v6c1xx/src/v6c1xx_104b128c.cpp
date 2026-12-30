// 0x104b128c MATCH flags=/O2 size=50
struct S1;
struct S1 { int unk0; int f4; };
int fn_1044ac4c(int);
int fn_1042780e(int);
int fn_1040e72a(int, int, int, int);
int fn_1042b469(int);

int fn_104b128c(int a, S1 *b)
{
    int v41;

    v41 = b->f4;
    return fn_1042b469(fn_1040e72a(0x53, a, fn_1042780e(0), fn_1044ac4c(v41)));
}
