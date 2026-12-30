// 0x1077542c MATCH flags=/O2 /Gr /Ow size=44
extern int g_107a0180;
extern int g_107a6ca0;
extern int g_107a6dd4;
extern int g_107a6dd6;
int fn_1076a8ea(int, int);

int fn_1077542c(int a)
{
    switch (a) {
    case 1:
        goto L10775452;
    case 2:
        goto L1077544c;
    case 4:
        goto L10775446;
    default:
        goto L10775437;
    }
L10775437:
    return fn_1076a8ea((int)&g_107a6ca0, 0x255);
L10775446:
    return (int)&g_107a6dd6;
L1077544c:
    return (int)&g_107a6dd4;
L10775452:
    return (int)&g_107a0180;
}
