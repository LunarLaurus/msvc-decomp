// 0x00402849 MATCH flags=/O1 /MD size=234
#include <string.h>

struct Option { Option *next; int flags; int unk8; char *name; char *value; };
struct State { Option *a; };
struct Action { char *name; int kind; void *target; };

extern "C" int g_00409030;
extern "C" char g_004090a8[];
extern "C" Action g_00406000[];
extern "C" int fn_004010d8(Option *, char *);
extern "C" char *fn_00404587(char *, const char *, State *);
extern "C" void fn_004054b2(void *);
extern "C" char *fn_004054c5(const char *);

extern "C" void fn_00402849(State *state)
{
    char text[512];
    Option *o;
    int found;
    int i;

    for (o = state->a; o; o = o->next) {
        if (fn_004010d8(o, g_004090a8)) {
            found = 0;
            for (i = 0; !found && g_00406000[i].name; i++) {
                if (*o->name == *g_00406000[i].name && strcmp(o->name, g_00406000[i].name) == 0) {
                    found = 1;
                    if ((g_00406000[i].kind & 8) && !g_00409030)
                        continue;
                    switch (g_00406000[i].kind & 7) {
                    case 1:
                        *(int *)g_00406000[i].target = 1;
                        break;
                    case 2:
                        *(int *)g_00406000[i].target = 0;
                        break;
                    case 3:
                        if (o->value) {
                            fn_00404587(text, o->value, state);
                            if (*(char **)g_00406000[i].target)
                                fn_004054b2(*(char **)g_00406000[i].target);
                            *(char **)g_00406000[i].target = fn_004054c5(text);
                        }
                        break;
                    case 4:
                        ((void (*)(Option *))g_00406000[i].target)(o);
                        break;
                    }
                }
            }
        }
    }
    g_00409030 = 0;
}
