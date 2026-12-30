// 0x10612830 MATCH flags=/O2 size=67
extern int g_1065001c;
extern int g_10650024;
extern int g_10651850;
extern int g_10651854;
int fn_10612873(int, int);

int fn_10612830(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_10612873(0x500000, 0x4000);
    g_10651850 = v0;
    g_1065001c = v0 + 0x3ffb;
    v1 = fn_10612873(0x500000, 0x4000);
    g_10651854 = v1;
    v2 = v1 + 0x3ffb;
    g_10650024 = v2;
    return v2;
}
