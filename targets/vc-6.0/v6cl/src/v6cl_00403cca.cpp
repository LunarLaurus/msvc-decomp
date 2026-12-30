// 0x00403cca MATCH flags=/O1 /MD size=76
struct Item { Item *next; char *name; char *text; int index; };
struct Rec { Rec *next; };
struct State { int unk0; int unk4; int unk8; Item *items; };
struct Ext { int kind; char *unk4; int unk8; };

extern "C" Ext g_0040846c[];
extern "C" int g_0040b01c;
extern "C" Rec *fn_00403d16(Item *);

extern "C" Rec *fn_00403cca(State *state)
{
    Item *p;
    Rec *r;
    Rec *last = 0;
    Rec *first = 0;

    for (p = state->items; p; p = p->next) {
        if (g_0040846c[p->index].kind == 0) {
            r = fn_00403d16(p);
            if (!first)
                first = r;
            else
                last->next = r;
            last = r;
        }
    }
    if (first == last)
        g_0040b01c = 0;
    return first;
}
