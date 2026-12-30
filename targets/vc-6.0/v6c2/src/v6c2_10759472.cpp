// 0x10759472 MATCH flags=/O2 /Gr /Ow size=32
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_107ac644;
S1 *fn_10740a40(int, int);

S1 *fn_10759472(int a, int b)
{
    S1 *v0;

    v0 = fn_10740a40(g_107ac644, a & 0xffff);
    v0->f8 |= b;
    return v0;
}
