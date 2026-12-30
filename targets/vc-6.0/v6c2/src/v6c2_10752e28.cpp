// 0x10752e28 OPEN flags=/O2 /Gr /Ow size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107a9000;
int fn_1076a8ea(int, unsigned int);

int fn_10752e28(short p1)
{
    switch ((unsigned short)(0xffff & p1) >> 0xc) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 5:
        return 6;
    case 3:
        return 3;
    case 4:
        return 5;
    default:
        return fn_1076a8ea((int)&g_107a9000, 0x225);
    }
    return 1;
}
