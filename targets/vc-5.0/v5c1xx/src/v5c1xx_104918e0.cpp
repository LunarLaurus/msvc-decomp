// 0x104918e0 MATCH flags=/O2 size=38
extern int g_104ccf78;
extern int g_104cd524;
int fn_1049191d(int, int);

void fn_104918e0(int p1, int p2)
{
    if (g_104ccf78 & 0x20000) {
        g_104cd524++;
        return;
    }
    fn_1049191d(p1, (int)&p2);
}
