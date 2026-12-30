// 0x10637066 MATCH flags=/O2 size=36
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_10669308;
int fn_10617ea7(int, int);
int fn_1064244b(int);

void fn_10637066(void)
{
    S1 *v0;

    v0 = g_10669308;
    if (v0) {
        fn_10617ea7(0x3a, v0->f4);
        return;
    }
    fn_1064244b(0x2bf);
}
