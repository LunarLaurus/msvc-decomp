// 0x1042e710 MATCH flags=/O2 size=16
struct S1;
struct S1 { int fn_1042e720(int); };
extern int g_104e33b0;

int fn_1042e710(int a)
{
    return ((S1 *)&g_104e33b0)->fn_1042e720(a);
}
