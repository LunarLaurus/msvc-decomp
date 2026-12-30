// 0x1075741d MATCH flags=/O2 /Gr /Ow size=241
extern int g_10799034;
extern int g_10799038;
extern int g_107ac18c;
extern int g_107ac190;
int fn_1070189b(int);
int fn_107018fc(int, int);

int fn_1075741d(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_1070189b(0);
    fn_107018fc(v0, 1);
    fn_107018fc(v0, 2);
    fn_107018fc(v0, 3);
    fn_107018fc(v0, 4);
    fn_107018fc(v0, 6);
    fn_107018fc(v0, 7);
    fn_107018fc(v0, 8);
    g_10799034 = v0;
    g_10799038 = fn_1070189b(0);
    v1 = fn_1070189b(0);
    g_107ac18c = v1;
    fn_107018fc(v1, 1);
    fn_107018fc(g_107ac18c, 2);
    fn_107018fc(g_107ac18c, 3);
    fn_107018fc(g_107ac18c, 4);
    v2 = fn_1070189b(0);
    g_107ac190 = v2;
    fn_107018fc(v2, 6);
    fn_107018fc(g_107ac190, 7);
    return fn_107018fc(g_107ac190, 8);
}
