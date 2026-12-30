// 0x10480b34 MATCH flags=/O2 size=12
struct S1;
struct S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { int fn_10480b34(void); };
extern int g_104c64b8;

int S2::fn_10480b34(void)
{
    return ((S1 *)&g_104c64b8)->fn_1049b035(this);
}
