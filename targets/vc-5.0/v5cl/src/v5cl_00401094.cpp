// 0x00401094 MATCH flags=/O1 /MD size=68
struct Item { Item *next; char *name; int index; short unk10; short unk12; };
struct State { int unk0; int unk4; int unk8; Item *items; };
struct Ext { int kind; char *unk4; int unk8; };

extern "C" State *g_00409020;
extern "C" Ext g_004070f4[];
extern "C" int g_00409630;
extern "C" Item *fn_00401063(char *, int);

extern "C" Item *fn_00401094(char *name, int index, short kind)
{
    Item *item = fn_00401063(name, index);
    Item **p;

    item->unk10 = kind;
    for (p = &g_00409020->items; *p; p = &(*p)->next)
        ;
    *p = item;
    if (g_004070f4[index].kind == 0)
        g_00409630++;
    return item;
}
