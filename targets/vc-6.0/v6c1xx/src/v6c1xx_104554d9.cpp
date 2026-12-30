// 0x104554d9 MATCH flags=/O2 size=80
struct S1;
struct S1 { int unk0; char unk4; char f5; };
extern int g_104d1bc4;
extern S1 *g_104de3d0;
extern int g_104e62cc;
int fn_1040d56f(int);
int fn_10455529(void);
int fn_104555bd(void);

void fn_104554d9(void)
{
    S1 *v0;

    g_104d1bc4 |= 0x200000;
    v0 = g_104de3d0;
    v0->f5 |= 0x10;
    fn_1040d56f(0x19);
    fn_10455529();
    g_104e62cc = 1;
    fn_104555bd();
    g_104d1bc4 &= -0x200001;
    fn_1040d56f(0x1a);
}
