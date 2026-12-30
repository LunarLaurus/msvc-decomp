// 0x1044790f MATCH flags=/O2 size=62
extern int g_104c05c6;
extern int g_104c05ca;
extern int g_104c05dc[];
int fn_1040682d(int);

int fn_1044790f(char a)
{
    if ((a) != 0x41) {
        if ((a) != 0x76) {
            return fn_1040682d(g_104c05dc[a & 0xff]);
        }
        return fn_1040682d((int)&g_104c05c6);
    } else {
        return fn_1040682d((int)&g_104c05ca);
    }
}
