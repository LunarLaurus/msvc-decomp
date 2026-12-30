// 0x106460be MATCH flags=/O2 size=38
extern int g_1065ede0;
extern int g_1065f34c;
int fn_106460fb(int, int);

void fn_106460be(int p1, int p2)
{
    if (g_1065ede0 & 0x20000) {
        g_1065f34c++;
        return;
    }
    fn_106460fb(p1, (int)&p2);
}
