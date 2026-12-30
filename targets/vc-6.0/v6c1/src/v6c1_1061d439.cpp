// 0x1061d439 MATCH flags=/O2 size=44
struct S1;
struct S1 { int unk0; int f4; };
extern int g_10669244;
S1 *fn_1061d465(int, int);
int fn_106189e3(int);

void fn_1061d439(int a, int b)
{
    S1 *v0;

    v0 = fn_1061d465(a, 4);
    v0->f4 = fn_106189e3(b);
    g_10669244++;
}
