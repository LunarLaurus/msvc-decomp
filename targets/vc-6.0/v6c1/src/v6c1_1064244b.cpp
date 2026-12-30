// 0x1064244b MATCH flags=/O2 size=38
extern int g_1065da18;
extern int g_1065df0c;
int fn_10642475(int, int);

void fn_1064244b(int p1, int p2)
{
    if (g_1065da18 & 0x20000) {
        g_1065df0c++;
        return;
    }
    fn_10642475(p1, (int)&p2);
}
