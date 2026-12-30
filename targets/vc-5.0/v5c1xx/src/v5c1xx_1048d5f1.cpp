// 0x1048d5f1 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int f4; };
S1 *fn_1048d5dc(int);

int fn_1048d5f1(int a)
{
    return fn_1048d5dc(a)->f4;
}
