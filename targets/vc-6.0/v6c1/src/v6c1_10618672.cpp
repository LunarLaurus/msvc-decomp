// 0x10618672 MATCH flags=/O2 size=45
extern char g_1065e0c4;
int fn_10601322(int, int);

void fn_10618672(int a, int b, char c)
{
    char v0;

    v0 = g_1065e0c4;
    g_1065e0c4 = c;
    fn_10601322(a, b - 8);
    g_1065e0c4 = v0;
}
