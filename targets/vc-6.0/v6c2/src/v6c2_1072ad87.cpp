// 0x1072ad87 MATCH flags=/O2 /Gr /Ow size=51
extern int g_1079d65c;
extern int g_1079d664;
extern int g_1079d670;
extern int g_1079d67c;
extern int g_1079d6a4;
extern int g_1079d6c0;

int fn_1072ad87(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_1079d670;
    v1 = g_1079d664;
    g_1079d6c0 = v0;
    g_1079d6a4 = v0;
    g_1079d65c = v1;
    g_1079d67c = v1;
    v2 = v0 + 0x10;
    g_1079d670 = v2;
    g_1079d664 = v1 + 0x10;
    return v2;
}
