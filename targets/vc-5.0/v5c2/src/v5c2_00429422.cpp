// 0x00429422 OPEN flags=/O2 /Gr /Ow size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_00497278;
extern int g_00497288;
extern int g_00497298;
extern int g_004972a0;
extern int g_004972b8;
extern int g_004972c8;
extern int g_0049e30c;

int fn_00429422(int p1)
{
    if ((unsigned int)(p1 - 0x152) > 5) {
        return (int)&g_0049e30c;
    }
    switch (p1) {
    case 0x152:
        return (int)&g_004972c8;
    case 0x153:
        return (int)&g_004972a0;
    case 0x154:
        return (int)&g_004972b8;
    case 0x155:
        return (int)&g_00497298;
    case 0x156:
        return (int)&g_00497278;
    case 0x157:
        return (int)&g_00497288;
    }
    return (int)&g_004972c8;
}
