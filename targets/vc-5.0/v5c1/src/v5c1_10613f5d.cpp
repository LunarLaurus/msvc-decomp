// 0x10613f5d MATCH flags=/O2 size=36
extern int g_10655098;
extern int g_1065ef84;
extern int g_1065ef88;

int fn_10613f5d(void)
{
    int v1;

    g_10655098 = v1 = 1 << g_1065ef84;
    if (g_1065ef88) {
        g_10655098 = v1 |= 0x40;
    }
    return v1;
}
