// 0x10614841 MATCH flags=/O2 size=44
struct S1;
struct S1 { int unk0; int unk4; int f8; int unkc; char f10; char f11; };
extern S1 *g_1065e420;
int fn_106146a4(int);

S1 *fn_10614841(int a)
{
    S1 *v0;

    fn_106146a4(a);
    v0 = g_1065e420;
    if ((((char)((unsigned int)v0->f8 >> 0x10)) & 1)) {
        v0->f10 = -0xd;
        g_1065e420->f11 = 3;
    }
    return v0;
}
