// 0x1043b6da MATCH flags=/O2 size=62
extern int g_104d3d08;
extern int g_104d3d0c;
extern int g_104d3d10[];
int fn_10406608(int);

int fn_1043b6da(char a)
{
    if ((a) != 0x41) {
        if ((a) != 0x76) {
            return fn_10406608(g_104d3d10[a & 0xff]);
        }
        return fn_10406608((int)&g_104d3d0c);
    } else {
        return fn_10406608((int)&g_104d3d08);
    }
}
