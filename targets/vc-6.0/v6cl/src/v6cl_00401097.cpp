// 0x00401097 MATCH flags=/O1 /MD size=68
struct Item { Item *next; char *name; char *text; int index; short unk10; short unk12; };
struct State { int unk0; int unk4; int unk8; Item *items; };
struct Ext { int kind; char *unk4; int unk8; };

extern "C" State *g_0040b020;
extern "C" Ext g_0040846c[];
extern "C" int g_0040b6a4;
extern "C" Item *fn_00401063(char *, int);

extern "C" Item *fn_00401097(char *name, int index, short kind)
{
    Item *item = fn_00401063(name, index);
    Item **p;

    item->unk10 = kind;
    for (p = &g_0040b020->items; *p; p = &(*p)->next)
        ;
    *p = item;
    if (g_0040846c[index].kind == 0)
        g_0040b6a4++;
    return item;
}
