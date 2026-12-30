// 0x1048ca23 MATCH flags=/O2 size=27
extern int g_104cd57c;
int fn_10403296(int, int);

int fn_1048ca23(void)
{
    int v0;
    int v1;

    fn_10403296(0x8e, 0);
    v0 = g_104cd57c;
    v1 = v0 + 1;
    g_104cd57c = v1;
    return v1;
}
