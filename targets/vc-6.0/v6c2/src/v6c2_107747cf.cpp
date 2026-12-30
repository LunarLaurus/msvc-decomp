// 0x107747cf OPEN flags=/O2 /Gr /Ow size=109
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107a6ca0;
extern int g_107a6d42;
extern int g_107a6d46;
extern int g_107a6d4a;
extern int g_107a6d4e;
extern int g_107a6d52;
extern int g_107a6d56;
int fn_1076a8ea(int, int);

int fn_107747cf(int p1)
{
    switch (p1) {
    case 1:
        return (int)&g_107a6d56;
    case 2:
        return (int)&g_107a6d52;
    default:
        return fn_1076a8ea((int)&g_107a6ca0, 0xf6);
    case 4:
        return (int)&g_107a6d4e;
    case 6:
        return (int)&g_107a6d42;
    case 8:
        return (int)&g_107a6d4a;
    case 0xa:
        return (int)&g_107a6d46;
    }
    return (int)&g_107a6d56;
}
