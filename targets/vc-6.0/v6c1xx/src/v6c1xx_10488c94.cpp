// 0x10488c94 MATCH flags=/O2 size=38
extern int g_104d1bc8;
extern int g_104d20e8;
int fn_10488cbe(int, int);

void fn_10488c94(int p1, int p2)
{
    if (g_104d1bc8 & 0x20000) {
        g_104d20e8++;
        return;
    }
    fn_10488cbe(p1, (int)&p2);
}
