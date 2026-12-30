// 0x1049016c MATCH flags=/O2 size=22
struct S1;
struct S1 { int unk0; int unk4; int f8; };
int fn_10490123(int, int);

int fn_1049016c(int a, S1 *b)
{
    return fn_10490123(a, b->f8);
}
