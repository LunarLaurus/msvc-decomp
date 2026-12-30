// 0x10643b07 MATCH flags=/O2 size=33
struct S1;
struct S2;
struct S1 { int fn_10643b07(void); };
struct S2 { int fn_1064bb18(int); };
extern int g_1066d9cc;

int S1::fn_10643b07(void)
{
    ((S2 *)&g_1066d9cc)->fn_1064bb18((int)this + 4);
    return ((S2 *)&g_1066d9cc)->fn_1064bb18((int)this + 0xc);
}
