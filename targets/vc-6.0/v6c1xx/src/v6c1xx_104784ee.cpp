// 0x104784ee MATCH flags=/O2 size=36
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104de3e0;
int fn_104271a1(int, int);
int fn_10488c94(int);

void fn_104784ee(void)
{
    S1 *v0;

    v0 = g_104de3e0;
    if (v0) {
        fn_104271a1(0x3a, v0->f4);
        return;
    }
    fn_10488c94(0x2bf);
}
