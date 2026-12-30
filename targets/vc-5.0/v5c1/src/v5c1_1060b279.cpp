// 0x1060b279 MATCH flags=/O2 size=45
extern int g_106518b8;
extern int g_1065e5c8;
int fn_1060afad(int, int);
int fn_1060b0be(int);

int fn_1060b279(int p1, int p2)
{
    return fn_1060afad(p1, p2) > -1 ? fn_1060b0be(g_106518b8) : g_1065e5c8;
}
