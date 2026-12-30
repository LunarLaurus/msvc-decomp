// 0x10490182 MATCH flags=/O2 size=19
struct S1;
struct S1 { int unk0; int unk4; int f8; };
int fn_10490123(int, int);

int fn_10490182(S1 *a)
{
    return fn_10490123(0, a->f8);
}
