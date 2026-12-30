// 0x1045d8a4 MATCH flags=/O2 size=12
struct S1;
struct S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { int fn_1045d8a4(void); };
extern int g_104e4508;

int S2::fn_1045d8a4(void)
{
    return ((S1 *)&g_104e4508)->fn_1049556a(this);
}
