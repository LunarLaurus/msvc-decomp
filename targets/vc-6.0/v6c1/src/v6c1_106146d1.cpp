// 0x106146d1 MATCH flags=/O2 size=42
struct S1;
struct S1 { int unk0; int unk4; int f8; int unkc; char f10; char f11; };
extern S1 *g_1065d418;
int fn_10614562(int);

S1 *fn_106146d1(int a)
{
    S1 *v0;

    fn_10614562(a);
    v0 = g_1065d418;
    if ((v0->f8 & 0x10000)) {
        v0->f10 = -0xa;
        g_1065d418->f11 = 2;
    }
    return v0;
}
