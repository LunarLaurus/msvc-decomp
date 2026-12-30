// 0x10452e3d MATCH flags=/O2 size=49
extern short g_104d1248;
int fn_10451c5f(int, int);

unsigned short fn_10452e3d(int p1, int p2)
{
    int v1;
    short v0;

    return v1 = ((v0 = g_104d1248) & 0xfffc) | (unsigned char)(fn_10451c5f(p1, p2) & -0xfd);
}
