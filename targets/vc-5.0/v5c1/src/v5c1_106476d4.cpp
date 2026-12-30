// 0x106476d4 MATCH flags=/O2 size=84
extern int g_10654170;
extern int g_1065f30c;
extern int g_1065f310;
extern int g_10664b28;
int fn_1063d501(int);
int fn_1064166d(int);

int fn_106476d4(void)
{
    int v0;

    if (g_1065f310) {
        return fn_1064166d(fn_1063d501((int)&g_10664b28));
    }
    v0 = g_1065f30c;
    if (v0) {
        return fn_1064166d(fn_1063d501(v0));
    }
    return fn_1064166d(fn_1063d501(g_10654170));
}
