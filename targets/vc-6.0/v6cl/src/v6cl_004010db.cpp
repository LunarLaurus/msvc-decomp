// 0x004010db MATCH flags=/O1 /MD size=87
struct Item { Item *next; char *name; char *text; int index; };
struct State { int unk0; int unk4; int unk8; Item *items; };
struct Ext { int kind; char *unk4; int unk8; };

extern "C" State *g_0040b020;
extern "C" Ext g_0040846c[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405fc1(const char *);
extern "C" char *fn_00405722(char *, const char *, unsigned int);

extern "C" void fn_004010db(void)
{
    char *buffer = (char *)fn_00405f91(1024);
    Item *p;

    for (p = g_0040b020->items; p; p = p->next)
        if (g_0040846c[p->index].kind == 0)
            if (fn_00405722(buffer, p->name, 1024))
                p->text = fn_00405fc1(buffer);
    fn_00405fae(buffer);
}
