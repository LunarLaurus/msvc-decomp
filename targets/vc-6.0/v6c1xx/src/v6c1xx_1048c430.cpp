// 0x1048c430 MATCH flags=/O2 size=59
extern int g_104cacd0;
extern int g_104d2094;
extern char g_104d2098;
extern int g_104de378;
int fn_104610d8(int);
int fn_10473ce4(int);

int fn_1048c430(void)
{
    int v0;
    int v1;

    if (g_104d2098) {
        return fn_10473ce4(fn_104610d8((int)&g_104cacd0));
    }
    v0 = g_104d2094;
    if (!v0) {
        v1 = g_104de378;
    } else {
        v1 = v0;
    }
    return fn_10473ce4(fn_104610d8(v1));
}
