// 0x10615108 MATCH flags=/O2 size=71
extern int g_1065db28;
extern int g_1065ff44;
extern int g_106691b4;
char fn_1061514f(void);

char fn_10615108(void)
{
    int v0;
    int v1;
    g_106691b4--;
    v0 = g_1065db28;
    g_1065db28--;
    g_1065ff44 = v0 - 1;
    if (!fn_1061514f()) {
        g_106691b4++;
        v1 = g_1065db28;
        g_1065db28++;
        g_1065ff44 = v1 + 1;
        return 0;
    }
out:
    return 1;
}
