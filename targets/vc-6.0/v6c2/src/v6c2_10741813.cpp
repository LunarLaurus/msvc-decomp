// 0x10741813 OPEN flags=/O2 /Gr /Ow size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107a908c;
int fn_1076a8ea(int, int);

char fn_10741813(int p1)
{
    switch (p1 & 0xff) {
    case 1:
        return 2;
    case 2:
        return 1;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    default:
        return fn_1076a8ea((int)&g_107a908c, 0x88b);
    }
    return 2;
}
