// 0x00402c94 MATCH flags=/O1 /MD size=114
struct Option;
struct Item { Item *next; char *name; char *text; int index; };
struct State { Option *a; Option *b; int unk8; Item *items; };

extern "C" int g_0040b044, g_0040b6d4;
extern "C" State *g_0040b020;
extern "C" char g_00407478[], g_0040746c[];
extern "C" Option *fn_004014a5(const char *, const char *, const char *, int);
extern "C" Option *fn_00401671(char *, Option *);
extern "C" Option *fn_00402114(State *, Option *, Option **);
extern "C" void fn_00402069(Option *);
extern "C" void fn_00402039(Option *);

extern "C" void fn_00402c94(void)
{
    Item *p;
    Option *o;
    Option *made;

    if (g_0040b044) {
        g_0040b6d4 = g_0040b044 = 1;
        for (p = g_0040b020->items; p; p = p->next) {
            if (p->index == 7) {
                o = fn_004014a5(g_00407478, 0, 0, 0);
                made = fn_00401671(g_0040746c, o);
                fn_00402069(fn_00402114(g_0040b020, made, 0));
                fn_00402039(o);
                fn_00402069(made);
                break;
            }
        }
    }
}
