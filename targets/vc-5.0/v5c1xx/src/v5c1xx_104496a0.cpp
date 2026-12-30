// 0x104496a0 MATCH flags=/O2 size=83
struct S1;
struct S1 { int unk0; char unk4; char f5; };
extern S1 *g_104c0824;
extern int g_104c8630;
extern int g_104ccf74;
int fn_10406a19(int);
int fn_104496f3(void);
int fn_10449787(void);

void fn_104496a0(void)
{
    S1 *v0;

    g_104ccf74 |= 0x200000;
    v0 = g_104c0824;
    v0->f5 |= 0x10;
    fn_10406a19(0x19);
    fn_104496f3();
    g_104c8630 = 1;
    fn_10449787();
    g_104ccf74 &= -0x200001;
    fn_10406a19(0x1a);
}
