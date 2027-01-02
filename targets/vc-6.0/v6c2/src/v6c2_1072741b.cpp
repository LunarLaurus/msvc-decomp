// 0x1072741b OPEN flags=/O2 /Gr /Ow size=147
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// type_aryth in the debug symbols of a later release of this program.
#define SIZE(t) ((t) & 0xfff)
#define KIND(t) ((t) & 0xf000)

unsigned short fn_1072741b(unsigned short a, unsigned short b)
{
    unsigned short kind = KIND(a);
    unsigned short other;

    if (kind == 0x3000) {
        if (KIND(b) == 0x3000)
            return (SIZE(a) > SIZE(b) ? SIZE(a) : SIZE(b)) | 0x1000;
        return a;
    }
    other = KIND(b);
    if (other == 0x3000)
        return b;
    if (a == b)
        return a;
    if (kind == 0x4000) {
        if (other == kind)
            return SIZE(a) < SIZE(b) ? SIZE(b) | KIND(b) : SIZE(a) | KIND(a);
        return a;
    }
    if (other == 0x4000)
        return b;
    if (SIZE(a) > SIZE(b))
        return a;
    if (SIZE(a) < SIZE(b))
        return b;
    if (kind == 0x2000)
        return a;
    return b;
}
