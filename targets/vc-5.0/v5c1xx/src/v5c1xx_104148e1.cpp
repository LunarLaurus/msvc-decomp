// 0x104148e1 MATCH flags=/O2 size=18
struct S1;
struct S1 { short unk0; short f2; };
int fn_104149ba(short);

int fn_104148e1(S1 *a)
{
    return fn_104149ba(a->f2);
}
