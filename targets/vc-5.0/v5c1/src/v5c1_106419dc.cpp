// 0x106419dc MATCH flags=/O2 size=127
extern int g_10654dd4;
extern int g_10654dd8;
extern int g_10655d50;
extern unsigned char g_10655d58[];
extern unsigned char g_10655d59;
extern unsigned char g_10655d5a;
extern unsigned char g_10655d5b;
extern int g_10655d5c;
int fn_1060865b(int, int, int, int);
int fn_106212eb(int, int);
int fn_106418f5(int, int, int);

int fn_106419dc(void)
{
    int v2;
    int v3;
    int v0;

    g_10655d58[0] = 0x3f;
    g_10655d59 = 0x3f;
    g_10655d50 = (int)&g_10655d58;
    g_10655d5a = 0x5f;
    g_10655d5b = 0x43;
    v0 = fn_106212eb(v3 = fn_106418f5((int)&g_10655d5c, g_10654dd4, 0), g_10654dd8);
    v2 = g_10654dd4;
    v0 -= (int)&g_10655d58;
    if (v0 >= 0x800) {
        fn_1060865b(1, 0x1f7, 0x53, v2);
        v0 = 0x7ff;
    }
    g_10655d58[v0] = 0;
    return (int)&g_10655d58;
}
