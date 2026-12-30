// 0x107761f0 MATCH flags=/O2 /Gr /Ow size=120
struct Case { Case *next; int unk4; __int64 lo; __int64 hi; };

int fn_107761f0(Case *c, int n)
{
    int size = 0;

    for (; n--; c = c->next) {
        size += ((__int64)(char)c->lo == c->lo ? 3 : 6) + 3;
        if (c->lo != c->hi) {
            size += 3 + ((__int64)(char)c->hi == c->hi ? 3 : 6);
        }
    }
    return size;
}
