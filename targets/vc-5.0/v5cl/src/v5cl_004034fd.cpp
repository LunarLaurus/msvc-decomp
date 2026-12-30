// 0x004034fd MATCH flags=/O1 /MD size=74
struct Item { Item *next; char *name; int index; };
struct Rec { Rec *next; };
struct State { int unk0; int unk4; int unk8; Item *items; };
struct Ext { int kind; char *unk4; int unk8; };

extern "C" Ext g_004070f4[];
extern "C" int g_0040901c;
extern "C" Rec *fn_00403547(Item *);

extern "C" Rec *fn_004034fd(State *state)
{
    Item *p;
    Rec *r;
    Rec *last = 0;
    Rec *first = 0;

    for (p = state->items; p; p = p->next) {
        if (g_004070f4[p->index].kind == 0) {
            r = fn_00403547(p);
            if (!first)
                first = r;
            else
                last->next = r;
            last = r;
        }
    }
    if (first == last)
        g_0040901c = 0;
    return first;
}
