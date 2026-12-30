// 0x00402a15 MATCH flags=/O1 /MD size=86
#include <string.h>

struct Option { unsigned char flags; Option *next; int unk8; char *name; char *value; };
struct State { Option *a; };

extern "C" int g_0040b040;
extern "C" State *g_0040b020;
extern "C" char g_0040744c[];
extern "C" Option *fn_00402084(State *, Option *);
extern "C" void fn_00402039(Option *);

extern "C" void fn_00402a15(void)
{
    Option *o;
    Option *next;

    if (g_0040b040) {
        g_0040b040 = 0;
        for (o = g_0040b020->a; o; o = next) {
            next = o->next;
            if ((o->flags & 1) && strcmp(o->name, g_0040744c) == 0)
                fn_00402039(fn_00402084(g_0040b020, o));
        }
    }
}
