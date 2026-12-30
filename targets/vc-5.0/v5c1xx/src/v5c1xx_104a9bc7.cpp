// 0x104a9bc7 MATCH flags=/O2 size=19
extern int g_104c6cf8;

int fn_104a9bc7(int a)
{
    int v0;
    int v1;

    v0 = g_104c6cf8;
    if (!v0) {
        g_104c6cf8 = a;
        v1 = a;
    } else {
        v1 = v0;
    }
    return v1;
}
