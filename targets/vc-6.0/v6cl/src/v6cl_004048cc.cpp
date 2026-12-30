// 0x004048cc MATCH flags=/O1 /MD size=1006
#include <direct.h>
#include <stdlib.h>
#include <string.h>

struct Option { unsigned char flags; char uses; Option *next; char *passes; char *name; char *value; Option *owner; };
struct Item { Item *next; char *name; char *text; int index; };
struct State { Option *a; Option *b; int unk8[5]; Item *item; };

extern "C" int g_0040b638, g_0040b63c, g_0040b628;
extern "C" char g_004099f0[], g_004099e8[], g_004099e4[], g_004099d8[], g_00407368[], g_004099cc[], g_004099c4[], g_004099c0[];
extern "C" char g_00407354[], g_004099b4[], g_004074c0[], g_004099b0[], g_004099ac[], g_004099a8[], g_004099a4[], g_004074b4[], g_0040b228[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405503(char *, const char *);
extern "C" char *fn_00402852(void);
extern "C" int fn_00405287(char *, State *);
extern "C" int fn_00405563(char *);
extern "C" char *fn_00404ffa(char *, const char *, State *);
extern "C" char *fn_004055ed(char *, const char *);
extern "C" char *fn_00405722(char *, const char *, unsigned int);
extern "C" char *fn_00402f9f(char *, char *, char *);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" void fn_00405e70(int, ...);

extern "C" void fn_004048cc(State *state_, char *path)
{
    char *name;
    char *label;
    char *quoted;
    char *cl;
    char *cwd = 0;
    char *end;
    char *line;
    char *value;
    State *state = state_;
    char *pdb;
    int length;
    char *source;
    char *p;
    Option *option;
    Option *o;
    int n;
    char *text;

    pdb = 0;
    text = (char *)fn_00405f91(1024);
    quoted = (char *)fn_00405f91(1024);
    if (_getcwd(text, 1024)) {
        cwd = (char *)fn_00405f91(strlen(text) + 9);
        p = fn_00405503(cwd, g_004099f0);
        fn_00405503(p, text);
    }
    line = fn_00402852();
    cl = (char *)fn_00405f91(strlen(line) + 8);
    p = fn_00405503(cl, g_004099e8);
    fn_00405503(p, line);
    source = (char *)fn_00405f91(fn_00405287(g_004099e4, state) + 9);
    end = fn_00405503(source, g_004099d8);
    fn_00405503(end, fn_00404ffa(text, g_004099e4, state));
    o = state->b;
    while (o) {
        if ((o->flags & 0x21) != 1 && strcmp(o->name, g_00407368) == 0) {
            strcpy(g_0040b228, g_004099cc);
            if (o->value)
                strcat(g_0040b228, o->value);
            else {
                n = strlen(g_0040b228);
                fn_00405722(n + g_0040b228, g_004099c4, 1024 - n);
            }
            fn_00402f9f(g_004099c0, g_0040b228 + strlen(g_004099cc), g_004099c4);
            pdb = (char *)fn_00405f91(strlen(g_0040b228) + 1);
            strcpy(pdb, g_0040b228);
            break;
        }
        o = o->next;
    }
    length = 9;
    option = state->b;
    for (;;) {
        if (!(option))
            break;
        if ((option->flags & 0x21) != 1 && strcmp(option->name, g_00407354) != 0) {
            name = option->name;
            length += strlen(name) + 2;
            if (option->value)
                length += option->flags & 0x20 ? fn_00405287(option->value, state) : fn_00405563(option->value);
        }
        option = option->next;
    }
    if (!g_0040b628)
        length += 4;
    length += 3;
    line = (char *)fn_00405f91(length);
    end = fn_00405503(line, g_004099b4);
    option = state->b;
    for (; option; option = option->next) {
        if ((option->flags & 0x21) != 1 && strcmp(option->name, g_00407354) != 0) {
            end = fn_00405503(end, g_004099b0);
            label = option->name;
            end = fn_00405503(end, label);
            if (option->value) {
                if (option->flags & 0x20) {
                    value = option->value;
                    fn_00404ffa(quoted, value, state);
                    fn_004055ed(text, quoted);
                    end = fn_00405503(end, text);
                } else {
                    fn_004055ed(quoted, option->value);
                    end = fn_00405503(end, quoted);
                }
            }
            end = fn_00405503(end, g_004074c0);
        }
    }
    if (!g_0040b628) {
        end = fn_00405503(end, state->item->index ? g_004099ac : g_004099a8);
        end = fn_00405503(end, g_004074c0);
    }
    fn_00405503(end, g_004099a4);
    if (g_0040b63c) {
        if (cwd)
            fn_00405b55(2, g_004074b4, cwd);
        if (cl)
            fn_00405b55(2, g_004074b4, cl);
        if (source)
            fn_00405b55(2, g_004074b4, source);
        if (pdb)
            fn_00405b55(2, g_004074b4, pdb);
        if (line)
            fn_00405b55(2, g_004074b4, line);
    }
    if (!g_0040b638) {
        if ((cwd && _putenv(cwd)) || _putenv(cl) || _putenv(source) || (pdb && _putenv(pdb)) || _putenv(line))
            fn_00405e70(2029, path);
    }
    fn_00405fae(line);
    fn_00405fae(pdb);
    fn_00405fae(source);
    fn_00405fae(cl);
    fn_00405fae(cwd);
    fn_00405fae(quoted);
    fn_00405fae(text);
}
