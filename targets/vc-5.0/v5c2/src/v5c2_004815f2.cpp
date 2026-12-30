// 0x004815f2 MATCH flags=/O2 /Gr /Ow size=47
extern int g_0049b6f8;
extern int g_0049b73c;
extern int g_0049b864;
extern int g_0049b866;
int fn_00486b3c(int, int);

int fn_004815f2(int a)
{
    switch (a) {
    case 1:
        goto L48161b;
    case 2:
        goto L481615;
    case 4:
        goto L48160f;
    default:
        goto L4815fd;
    }
L4815fd:
    fn_00486b3c((int)&g_0049b73c, 0x24c);
    return 0;
L48160f:
    return (int)&g_0049b866;
L481615:
    return (int)&g_0049b864;
L48161b:
    return (int)&g_0049b6f8;
}
