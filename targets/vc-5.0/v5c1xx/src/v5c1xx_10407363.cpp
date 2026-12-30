// 0x10407363 MATCH flags=/O2 size=18
struct S1;
struct S1 { int fn_1040db4c(void); };
extern int g_104c6500;

int fn_10407363(int a)
{
    return ((S1 *)((a << 5) + ((int)((int)&g_104c6500))))->fn_1040db4c();
}
