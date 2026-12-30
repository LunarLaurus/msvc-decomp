// 0x10402add MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int f4; };
int fn_10402aee(int);

int fn_10402add(S1 *a)
{
    return fn_10402aee(a->f4);
}
