// 0x1047b586 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int f4; };
S1 *fn_1047b571(int);

int fn_1047b586(int a)
{
    return fn_1047b571(a)->f4;
}
