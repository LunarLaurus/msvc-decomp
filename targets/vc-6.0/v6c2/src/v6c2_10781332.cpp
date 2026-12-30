// 0x10781332 MATCH flags=/O2 /Gr /Ow size=25
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int f8; };
extern int g_107ac644;
S1 *fn_10740a40(int, int);

int fn_10781332(int a)
{
    return fn_10740a40(g_107ac644, a & 0xffff)->f0->f8;
}
