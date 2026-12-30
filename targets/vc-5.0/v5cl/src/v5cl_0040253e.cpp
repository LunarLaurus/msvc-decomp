// 0x0040253e MATCH flags=/O1 /MD size=86
#include <string.h>

struct Option { Option *next; int flags; int unk8; char *name; char *value; };
struct State { Option *a; };

extern "C" int g_00409028;
extern "C" State *g_00409020;
extern "C" char g_00406260[];
extern "C" Option *fn_00401f91(State *, Option *);
extern "C" void fn_00401e35(Option *);

extern "C" void fn_0040253e(void)
{
    Option *o;
    Option *next;

    if (g_00409028) {
        g_00409028 = 0;
        for (o = g_00409020->a; o; o = next) {
            next = o->next;
            if ((o->flags & 1) && strcmp(o->name, g_00406260) == 0)
                fn_00401e35(fn_00401f91(g_00409020, o));
        }
    }
}
