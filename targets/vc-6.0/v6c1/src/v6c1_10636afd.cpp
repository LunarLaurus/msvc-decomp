// 0x10636afd MATCH flags=/O2 size=16
struct S1;
struct S1 { short unk0; short f2; };
int fn_10636a32(short);

void fn_10636afd(S1 *a)
{
    fn_10636a32(a->f2);
}
