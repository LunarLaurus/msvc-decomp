// 0x004029a4 MATCH flags=/O1 /MD size=113
struct Option { unsigned char flags; Option *next; int unk8; char *name; char *value; char *text; };
struct State { Option *a; Option *b; };

extern "C" State *g_0040b020;
extern "C" char g_00407440[];
extern "C" Option *fn_00401671(char *, char *);
extern "C" Option *fn_00402114(State *, Option *, int);
extern "C" Option *fn_00402084(Option **, Option *);
extern "C" void fn_00402039(Option *);
extern "C" void fn_00402069(Option *);

extern "C" void fn_004029a4(char *arg)
{
    Option *made = fn_00401671(g_00407440, arg);
    Option *found = fn_00402114(g_0040b020, made, 0);
    Option *p;

    for (p = found; p; p = p->next) {
        if (!(p->flags & 1)) {
            p->text[1]--;
            if (p->text[1] == 0)
                fn_00402039(fn_00402084(&g_0040b020->b, (Option *)p->text));
        }
    }
    fn_00402069(found);
    fn_00402069(made);
}
