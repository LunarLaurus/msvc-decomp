// 0x106178c6 MATCH flags=/O2 size=83
struct S1;
struct S1 { int unk0; char f4; };
extern S1 *g_10654dd4;
extern int g_1065a000;
extern int g_1065eddc;
int fn_10603fc2(int);
int fn_10617919(void);
int fn_106179ad(void);

void fn_106178c6(void)
{
    S1 *v0;

    g_1065eddc |= 0x200000;
    v0 = g_10654dd4;
    v0->f4 |= 0x10;
    fn_10603fc2(0x19);
    fn_10617919();
    g_1065a000 = 1;
    fn_106179ad();
    g_1065eddc &= -0x200001;
    fn_10603fc2(0x1a);
}
