// 0x004027cf MATCH flags=/O1 /MD size=122
struct Option;
struct Item { Item *next; char *name; int index; };
struct State { Option *a; Option *b; int unk8; Item *items; };

extern "C" int g_0040902c, g_00409658;
extern "C" State *g_00409020;
extern "C" char g_0040628c[], g_00406280[];
extern "C" Option *fn_00401392(const char *, const char *, const char *, int);
extern "C" Option *fn_00401552(char *, Option *);
extern "C" Option *fn_00401ed0(State *, Option *, Option **);
extern "C" void fn_00401e1b(Option *);
extern "C" void fn_00401e35(Option *);

extern "C" void fn_004027cf(void)
{
    Item *p;
    Option *o;
    Option *made;

    if (g_0040902c) {
        g_00409658 = g_0040902c = 1;
        for (p = g_00409020->items; p; p = p->next) {
            if (p->index == 7) {
                o = fn_00401392(g_0040628c, 0, 0, 0);
                made = fn_00401552(g_00406280, o);
                fn_00401e1b(fn_00401ed0(g_00409020, made, 0));
                fn_00401e35(o);
                fn_00401e1b(made);
                break;
            }
        }
    }
}
