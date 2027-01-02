// 0x00481d19 MATCH flags=/O2 /Gr /Ow size=59
struct Case { Case *next; int unk4; __int64 lo; };
int fn_00481d19(Case *c, int n)
{
    int size = 0;
    for (; n--; c = c->next) {
        size += ((__int64)(char)c->lo == c->lo ? 3 : 6) + 3;
    }
    return size;
}
