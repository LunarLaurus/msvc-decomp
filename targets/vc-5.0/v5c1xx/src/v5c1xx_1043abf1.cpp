// 0x1043abf1 MATCH flags=/O2 size=26
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern S1 *g_104cc450;
int fn_1043aa9a(int);

S1 *fn_1043abf1(int a)
{
    S1 *v0;

    fn_1043aa9a(a);
    v0 = g_104cc450;
    v0->f8 &= -0x10001;
    return v0;
}
