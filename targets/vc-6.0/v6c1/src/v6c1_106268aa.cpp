// 0x106268aa MATCH flags=/O2 size=71
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_10669304;
int fn_1061880c(int, int);
int fn_10617ea7(int, int);
int fn_1061d465(int, int);

void fn_106268aa(int a)
{
    fn_10617ea7(0x2a, fn_1061880c(a, 0));
    fn_1061d465((int)&g_10669304, 2);
    g_10669304->f4 = a;
    fn_1061d465((int)&g_10669304, 2);
    g_10669304->f4 = 1;
}
