// 0x1048c971 MATCH flags=/O2 size=98
struct S1;
struct S1 { int fn_1048c326(int, int); };
extern char g_104d20ae;
extern int g_104d240c;
extern int g_104d2414;
extern int g_104d2418;
extern char g_104d27fc;
extern int g_104de788;
extern int g_104de9e8;
extern int g_104dec48;
extern int g_104ded8c;
int fn_1048c6db(void);

void fn_1048c971(char a)
{
    char v0;

    if (!g_104d20ae) {
        fn_1048c6db();
    }
    ((S1 *)&g_104de9e8)->fn_1048c326(g_104ded8c, g_104d240c);
    ((S1 *)&g_104de788)->fn_1048c326(g_104ded8c, g_104d2414);
    v0 = a;
    g_104d27fc = v0;
    if (v0) {
        ((S1 *)&g_104dec48)->fn_1048c326(g_104ded8c, g_104d2418);
    }
}
