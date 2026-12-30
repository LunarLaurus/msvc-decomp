// 0x1043c809 MATCH flags=/O2 size=47
struct S1;
struct S2;
struct S1 { int fn_1043c877(int, int); };
struct S2 { int fn_1043cb81(void); };
extern int g_104c64b8;
int fn_1043c838(void);
int fn_10438e33(void);

int fn_1043c809(int a, int b)
{
    int v0;

    fn_1043c838();
    ((S1 *)&g_104c64b8)->fn_1043c877(a, b);
    v0 = ((S2 *)&g_104c64b8)->fn_1043cb81();
    fn_10438e33();
    return v0;
}
