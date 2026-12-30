// 0x104138fe MATCH flags=/O2 size=16
struct S1;
struct S1 { short unk0; short f2; };
int fn_1040cbae(short);

void fn_104138fe(S1 *a)
{
    fn_1040cbae(a->f2);
}
