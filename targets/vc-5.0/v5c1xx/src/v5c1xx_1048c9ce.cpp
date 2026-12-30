// 0x1048c9ce MATCH flags=/O2 size=85
extern int g_104cd578;
extern int g_104cd57c;
int fn_104918e0(int);
int fn_10406a19(int);
int fn_104048fb(int);
int fn_10403296(int, int);

int fn_1048c9ce(int a)
{
    int v0;
    int v1;
    int v2;
    int v3;

    if (g_104cd57c > 0) {
        fn_104918e0(0x2be);
        v0 = g_104cd578;
        v1 = v0 + 1;
        g_104cd578 = v1;
        return v1;
    }
    fn_10406a19(0x24);
    fn_104048fb(a);
    fn_10403296(0x8d, a);
    v2 = g_104cd578;
    v3 = v2 + 1;
    g_104cd578 = v3;
    return v3;
}
