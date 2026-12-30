// 0x1064bc9b MATCH flags=/O2 size=47
struct S1;
struct S2;
struct S1 { int fn_1064b1e0(int, int); };
struct S2 { char fn_1064b6a2(void); };
extern int g_1066d9cc;
int fn_1064bbd0(void);
int fn_106127a2(void);

char fn_1064bc9b(int a, int b)
{
    char v0;

    fn_1064bbd0();
    ((S1 *)&g_1066d9cc)->fn_1064b1e0(a, b);
    v0 = ((S2 *)&g_1066d9cc)->fn_1064b6a2();
    fn_106127a2();
    return v0;
}
