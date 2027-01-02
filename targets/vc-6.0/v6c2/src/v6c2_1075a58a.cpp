// 0x1075a58a OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptAdjustLongVal in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; short unk8; unsigned short fa; };

__int64 fn_1075a58a(TUPLE *t, unsigned long value)
{
    unsigned short type = t->fa;
    __int64 result;
    int v0 = value;
    int n;

    if ((type & 0xfff) == 4) {
        return v0;
    }
    if ((type & 0xfff) > 4) {
        result = v0;
        if (n = (type & 0xfff) - 4) {
            do {
                result = (result << 8) | (v0 & 0xff);
            } while (--n);
        }
    } else {
        result = v0 >> ((4 - (type & 0xfff)) * 8);
    }
    return result;
}
