// 0x0042207a MATCH flags=/O2 /Gr /Ow size=51
extern int g_0048e2e8;
extern int g_00490b94;
extern int g_00490b9c;
extern int g_00490ba8;
extern int g_00490bb4;
extern int g_00490bc0;

int fn_0042207a(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_0048e2e8;
    v1 = g_00490ba8;
    g_00490bb4 = v0;
    g_00490b9c = v0;
    g_00490bc0 = v1;
    g_00490b94 = v1;
    v2 = v0 + 0x10;
    g_0048e2e8 = v2;
    g_00490ba8 = v1 + 0x10;
    return v2;
}
