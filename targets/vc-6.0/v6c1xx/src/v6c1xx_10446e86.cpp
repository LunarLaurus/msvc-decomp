// 0x10446e86 MATCH flags=/O2 size=42
struct S1;
struct S1 { int unk0; int unk4; int f8; int unkc; char f10; char f11; };
extern S1 *g_104d1450;
int fn_10446c53(int);

S1 *fn_10446e86(int a)
{
    S1 *v0;

    fn_10446c53(a);
    v0 = g_104d1450;
    if ((v0->f8 & 0x10000)) {
        v0->f10 = -0xa;
        g_104d1450->f11 = 4;
    }
    return v0;
}
