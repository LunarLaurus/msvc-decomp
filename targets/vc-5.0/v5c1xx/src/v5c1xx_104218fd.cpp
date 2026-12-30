// 0x104218fd MATCH flags=/O2 size=80
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104c057c;
int fn_104047e6(int, int);
int fn_10403296(int, int);
int fn_104165aa(int, int);

void fn_104218fd(int a)
{
    fn_10403296(0x2a, fn_104047e6(a, 0));
    fn_104165aa((int)&g_104c057c, 4);
    g_104c057c->f4 = a;
    fn_104165aa((int)&g_104c057c, 4);
    g_104c057c->f4 = 1;
}
