// 0x106147fb MATCH flags=/O2 size=26
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern S1 *g_1065e420;
int fn_106146a4(int);

S1 *fn_106147fb(int a)
{
    S1 *v0;

    fn_106146a4(a);
    v0 = g_1065e420;
    v0->f8 &= -0x10001;
    return v0;
}
