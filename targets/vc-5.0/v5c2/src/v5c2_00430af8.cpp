// 0x00430af8 MATCH flags=/O2 /Gr /Ow size=63
extern int g_00493064;
extern int g_00493080;
extern int g_0049313c;
extern int g_00493140;
int fn_00430b37(int, int);

void fn_00430af8(void)
{
    fn_00430b37(g_0049313c, g_00493140);
    g_00493140 = 0;
    g_0049313c = 0;
    fn_00430b37(g_00493064, g_00493080);
    g_00493080 = 0;
    g_00493064 = 0;
}
