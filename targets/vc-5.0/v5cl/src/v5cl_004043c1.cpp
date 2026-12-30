// 0x004043c1 MATCH flags=/O1 /MD size=454
#include <stdio.h>
#include <string.h>

struct Option { Option *next; int flags; int unk8; char *name; char *value; };
struct Item { Item *next; char *name; int index; };
struct Pass { char *path; char *unk4; char *name; char letter; char sw; };
struct State { Option *a; Option *b; Pass *pass; Item *items; int unk10[4]; char *temp; };
struct Ext { int kind; char *unk4; int unk8; };

extern "C" Ext g_004070f4[];
extern "C" int g_004095c4;
extern "C" char g_00408320[], g_004073f0[], g_00408494[], g_004084d0[], g_004084cc[], g_00406204[], g_004084c0[], g_004062c8[];
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" void fn_00405361(int, ...);
extern "C" int fn_004010d8(Option *, Pass *);
extern "C" void fn_00405259(FILE *, const char *, ...);
extern "C" char *fn_00404587(char *, const char *, State *);
extern "C" char *fn_00404b70(char *, const char *);

extern "C" void fn_004043c1(State *state)
{
    char *text = (char *)fn_00405495(1024);
    char *value = (char *)fn_00405495(1024);
    Pass *pass = state->pass;
    FILE *file;
    Option *o;
    Item *p;

    strcpy(text, state->temp);
    strcat(text, g_00408320);
    if (g_004095c4)
        file = 0;
    else {
        file = fopen(text, g_004073f0);
        if (!file)
            fn_00405361(2018);
    }
    for (o = state->a; o; o = o->next) {
        if (fn_004010d8(o, pass)) {
            if (!(o->flags & 8))
                fn_00405259(file, g_004084d0, (unsigned char)pass->sw);
            fn_00405259(file, g_00408494, fn_00404587(text, o->name, state));
            if (o->value) {
                if (!(o->flags & 4))
                    fn_00405259(file, g_004084cc);
                fn_00404b70(text, fn_00404587(value, o->value, state));
                fn_00405259(file, g_00408494, text);
            }
            fn_00405259(file, g_00406204);
        }
    }
    for (p = state->items; p; p = p->next) {
        if (p->index == 5) {
            fn_00404b70(text, p->name);
            fn_00405259(file, g_004084c0, (unsigned char)pass->sw, text);
        }
    }
    for (p = state->items; p; p = p->next) {
        if (g_004070f4[p->index].kind == 1 && p->index != 5) {
            fn_00404b70(text, p->name);
            fn_00405259(file, g_004062c8, text);
        }
    }
    if (file)
        fclose(file);
    fn_004054b2(value);
    fn_004054b2(text);
}
