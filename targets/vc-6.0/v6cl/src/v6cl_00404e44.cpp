// 0x00404e44 MATCH flags=/O1 /MD size=438
#include <stdio.h>
#include <string.h>

struct Option { unsigned char flags; Option *next; int unk8; char *name; char *value; };
struct Item { Item *next; char *name; char *text; int index; };
struct Pass { char *path; char *unk4; char *name; char letter; char sw; };
struct State { Option *a; Option *b; Pass *pass; Item *items; int unk10[4]; char *temp; };
struct Ext { int kind; char *unk4; int unk8; };

extern "C" Ext g_0040846c[];
extern "C" int g_0040b638;
extern "C" char g_0040982c[], g_00408810[], g_00409994[], g_00409a1c[], g_004074c0[], g_004073e8[], g_00409a10[], g_004074b4[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" void fn_00405e70(int, ...);
extern "C" int fn_004011e5(Option *, Pass *);
extern "C" void fn_00405d55(FILE *, const char *, ...);
extern "C" char *fn_00404ffa(char *, const char *, State *);
extern "C" char *fn_004055ed(char *, const char *);

extern "C" void fn_00404e44(State *state)
{
    char *text = (char *)fn_00405f91(1024);
    char *value = (char *)fn_00405f91(1024);
    Pass *pass = state->pass;
    FILE *file;
    Option *o;
    Item *p;

    strcpy(text, state->temp);
    strcat(text, g_0040982c);
    if (g_0040b638)
        file = 0;
    else {
        file = fopen(text, g_00408810);
        if (!file)
            fn_00405e70(2018);
    }
    for (o = state->a; o; o = o->next) {
        if (fn_004011e5(o, pass)) {
            if (!(o->flags & 8))
                fn_00405d55(file, g_00409a1c, (unsigned char)pass->sw);
            fn_00405d55(file, g_00409994, fn_00404ffa(text, o->name, state));
            if (o->value) {
                if (!(o->flags & 4))
                    fn_00405d55(file, g_004074c0);
                fn_004055ed(text, fn_00404ffa(value, o->value, state));
                fn_00405d55(file, g_00409994, text);
            }
            fn_00405d55(file, g_004073e8);
        }
    }
    for (p = state->items; p; p = p->next) {
        if (p->index == 5) {
            fn_004055ed(text, p->text);
            fn_00405d55(file, g_00409a10, (unsigned char)pass->sw, text);
        }
    }
    for (p = state->items; p; p = p->next) {
        if (g_0040846c[p->index].kind == 1 && p->index != 5) {
            fn_004055ed(text, p->text);
            fn_00405d55(file, g_004074b4, text);
        }
    }
    if (file)
        fclose(file);
    fn_00405fae(value);
    fn_00405fae(text);
}
