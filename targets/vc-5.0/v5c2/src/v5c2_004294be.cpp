// 0x004294be OPEN flags=/O2 /Gr /Ow size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_00497268;
extern int g_004972b0;
extern int g_004972c0;
extern int g_004972d0;
extern int g_004972d8;
extern int g_004972e8;
extern int g_0049e310;

int fn_004294be(int p1)
{
    if ((unsigned int)(p1 - 0x152) > 5) {
        return (int)&g_0049e310;
    }
    switch (p1) {
    case 0x152:
        return (int)&g_00497268;
    case 0x153:
        return (int)&g_004972c0;
    case 0x154:
        return (int)&g_004972d8;
    case 0x155:
        return (int)&g_004972e8;
    case 0x156:
        return (int)&g_004972d0;
    case 0x157:
        return (int)&g_004972b0;
    }
    return (int)&g_00497268;
}
