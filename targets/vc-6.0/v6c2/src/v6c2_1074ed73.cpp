// 0x1074ed73 OPEN flags=/O2 /Gr /Ow size=173
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Case { Case *next; int unk4; __int64 lo; __int64 hi; };
extern int g_107ac054;

int fn_1074ed73(Case *c, int n, unsigned short ty)
{
    int d;
    int v0;
    int v;
    int v1 = 0;

    v0 = 0;
    if (g_107ac054 == 0) {
        return 0;
    }
    if ((ty & 0xfff) > 4) {
        return 0;
    }
    for (; n--; v1 = v, c = c->next) {
        if ((c->lo != c->hi) || (c->lo != (v = c->lo)) || (v < v1)) {
            return 0;
        }
        if (((d = v - v1) == 1) || (d == 2)) {
            v0++;
        }
        if ((v != (char)c->lo) && ((char)d == d)) {
            v0++;
        }
    }
    return v0 > 0;
}
