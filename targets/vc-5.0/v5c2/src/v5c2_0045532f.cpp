// 0x0045532f OPEN flags=/O2 /Gr /Ow size=187
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Case { Case *next; int unk4; __int64 lo; __int64 hi; };
extern int g_0048fb4c;

int fn_0045532f(Case *c, int n, unsigned short ty)
{
    int d;
    int v0;
    int v;
    int v1 = 0;

    v0 = 0;
    if (g_0048fb4c == 0) {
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
