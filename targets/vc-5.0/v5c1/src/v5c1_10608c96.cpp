// 0x10608c96 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int f4; };
int fn_10608ca7(int);

int fn_10608c96(S1 *a)
{
    return fn_10608ca7(a->f4);
}
