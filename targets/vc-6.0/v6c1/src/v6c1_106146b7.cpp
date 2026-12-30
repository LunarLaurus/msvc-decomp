// 0x106146b7 MATCH flags=/O2 size=26
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern S1 *g_1065d418;
int fn_10614562(int);

S1 *fn_106146b7(int a)
{
    S1 *v0;

    fn_10614562(a);
    v0 = g_1065d418;
    v0->f8 &= -0x10001;
    return v0;
}
