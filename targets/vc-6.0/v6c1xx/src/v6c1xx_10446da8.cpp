// 0x10446da8 MATCH flags=/O2 size=26
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern S1 *g_104d1450;
int fn_10446c53(int);

S1 *fn_10446da8(int a)
{
    S1 *v0;

    fn_10446c53(a);
    v0 = g_104d1450;
    v0->f8 &= -0x10001;
    return v0;
}
