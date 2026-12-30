// 0x10723afc MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; short f10; short unk12; int f14; };
extern short g_107ac360;
S1 *fn_107019a1(char);

S1 *fn_10723afc(int a)
{
    S1 *v0;

    v0 = fn_107019a1(0x1b);
    v0->f14 = a;
    v0->f4 = 0x1b2;
    v0->f10 = g_107ac360;
    return v0;
}
