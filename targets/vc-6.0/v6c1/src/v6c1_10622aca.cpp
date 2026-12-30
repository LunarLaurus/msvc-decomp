// 0x10622aca MATCH flags=/O2 size=80
struct S1;
struct S1 { int unk0; char f4; };
extern int g_1065da14;
extern S1 *g_106692f8;
extern int g_1066ead0;
int fn_10604632(int);
int fn_10622b1a(void);
int fn_10622bae(void);

void fn_10622aca(void)
{
    S1 *v0;

    g_1065da14 |= 0x200000;
    v0 = g_106692f8;
    v0->f4 |= 0x10;
    fn_10604632(0x19);
    fn_10622b1a();
    g_1066ead0 = 1;
    fn_10622bae();
    g_1065da14 &= -0x200001;
    fn_10604632(0x1a);
}
