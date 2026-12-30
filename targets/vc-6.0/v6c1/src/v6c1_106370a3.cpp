// 0x106370a3 MATCH flags=/O2 size=27
extern int g_1065df64;
int fn_10617ea7(int, int);

int fn_106370a3(void)
{
    int v0;
    int v1;

    fn_10617ea7(0x8e, 0);
    v0 = g_1065df64;
    v1 = v0 + 1;
    g_1065df64 = v1;
    return v1;
}
