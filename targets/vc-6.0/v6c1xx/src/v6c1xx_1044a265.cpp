// 0x1044a265 MATCH flags=/O2 size=47
struct S1;
struct S2;
struct S1 { int fn_1044a2cc(int, int); };
struct S2 { char fn_1044a5d2(void); };
extern int g_104e4508;
int fn_1044a294(void);
int fn_10444f46(void);

char fn_1044a265(int a, int b)
{
    char v0;

    fn_1044a294();
    ((S1 *)&g_104e4508)->fn_1044a2cc(a, b);
    v0 = ((S2 *)&g_104e4508)->fn_1044a5d2();
    fn_10444f46();
    return v0;
}
