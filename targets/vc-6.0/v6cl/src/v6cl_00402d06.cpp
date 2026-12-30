// 0x00402d06 MATCH flags=/O1 /MD size=235
#include <string.h>

struct Option { int unk0; Option *next; int unk8; char *name; char *value; };
struct State { Option *a; };
struct Action { char *name; int kind; void *target; };

extern "C" int g_0040b048;
extern "C" char g_0040b110[];
extern "C" Action g_00407190[];
extern "C" int fn_004011e5(Option *, char *);
extern "C" char *fn_00404ffa(char *, const char *, State *);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405fc1(const char *);

extern "C" void fn_00402d06(State *state)
{
    char text[512];
    Option *o;
    int found;
    int i;

    for (o = state->a; o; o = o->next) {
        if (fn_004011e5(o, g_0040b110)) {
            found = 0;
            for (i = 0; !found && g_00407190[i].name; i++) {
                if (*o->name == *g_00407190[i].name && strcmp(o->name, g_00407190[i].name) == 0) {
                    found = 1;
                    if ((g_00407190[i].kind & 8) && !g_0040b048)
                        continue;
                    switch (g_00407190[i].kind & 7) {
                    case 1:
                        *(int *)g_00407190[i].target = 1;
                        break;
                    case 2:
                        *(int *)g_00407190[i].target = 0;
                        break;
                    case 3:
                        if (o->value) {
                            fn_00404ffa(text, o->value, state);
                            if (*(char **)g_00407190[i].target)
                                fn_00405fae(*(char **)g_00407190[i].target);
                            *(char **)g_00407190[i].target = fn_00405fc1(text);
                        }
                        break;
                    case 4:
                        ((void (*)(Option *))g_00407190[i].target)(o);
                        break;
                    }
                }
            }
        }
    }
    g_0040b048 = 0;
}
