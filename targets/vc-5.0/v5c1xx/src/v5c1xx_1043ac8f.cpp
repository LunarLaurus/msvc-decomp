// 0x1043ac8f MATCH flags=/O2 size=44
struct S1;
struct S1 { int unk0; int unk4; int f8; int unkc; char f10; char f11; };
extern S1 *g_104cc450;
int fn_1043aa9a(int);

S1 *fn_1043ac8f(int a)
{
    S1 *v0;

    fn_1043aa9a(a);
    v0 = g_104cc450;
    if ((((char)((unsigned int)v0->f8 >> 0x10)) & 1)) {
        v0->f10 = -0xd;
        g_104cc450->f11 = 4;
    }
    return v0;
}
