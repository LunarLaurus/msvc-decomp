// 0x004045b5 MATCH flags=/O1 /MD size=791
#include <string.h>

struct Option { unsigned char flags; char uses; Option *next; char *passes; char *name; char *value; Option *owner; };
struct Item { Item *next; char *name; char *text; int index; };
struct Pass { char *path; char *unk4; char *name; char letter; char sw; int flags; int unk14[3]; char *extra; };
struct State { Option *a; Option *b; Pass *pass; int unkc[4]; Item *item; };

extern "C" int g_0040b638, g_0040b63c, g_0040b644, g_0040b6c4, g_0040b6e4;
extern "C" char g_004099a0[], g_0040999c[], g_00409998[], g_00409994[], g_00409990[], g_0040998c[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" int fn_00405563(char *);
extern "C" int fn_004011e5(Option *, Pass *);
extern "C" int fn_00405287(char *, State *);
extern "C" char *fn_0040660c(char *, const char *);
extern "C" char *fn_004055ed(char *, const char *);
extern "C" char *fn_00405503(char *, const char *);
extern "C" char *fn_00404ffa(char *, const char *, State *);
extern "C" void fn_004048cc(State *, char *);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" int fn_00406009(int, Pass *, char *, char *, char **);
extern "C" void fn_00405eff(void);
extern "C" void fn_00405f0c(char *);
extern "C" void fn_00404cba(void);

extern "C" int fn_004045b5(State *state)
{
    char *buffer;
    char *value;
    int count;
    Pass *pass;
    Item *item;
    char *path;
    char *extra;
    int length;
    Option *o;
    char **args;
    char **a;
    char *line;
    char *q;
    char *p;
    char *(*copy)(char *, const char *);
    int set;
    int result;

    g_0040b644 = 1;
    buffer = (char *)fn_00405f91(1024);
    value = (char *)fn_00405f91(1024);
    count = 0;
    pass = state->pass;
    item = state->item;
    path = pass->path;
    extra = pass->extra;
    length = fn_00405563(path) + 1;
    if (extra) {
        length += fn_00405563(extra) + 1;
        count = 1;
    }
    for (o = state->a; o; o = o->next) {
        if (fn_004011e5(o, pass)) {
            count++;
            length += fn_00405287(o->name, state) + 2;
            if (o->value) {
                count++;
                length += fn_00405287(o->value, state) + 2;
            }
        }
    }
    args = (char **)fn_00405f91(count * 4 + 8);
    line = (char *)fn_00405f91(length);
copy = pass->flags & 4 ? strcpy : fn_004055ed;
    *args = line;
    if (extra) {
a = args + 1;
        fn_004055ed(buffer, extra);
        q = fn_00405503(line, buffer);
        q++;
        *a++ = q;
        copy(buffer, path);
        p = fn_00405503(q, buffer);
    } else {
        a = args + 1;
        fn_004055ed(buffer, path);
        p = fn_00405503(line, buffer);
    }
    for (o = state->a; o; o = o->next) {
        if (fn_004011e5(o, pass)) {
p++;
            *a++ = p;
            if (!(o->flags & 8))
                *p++ = pass->sw;
            p = fn_00405503(p, fn_00404ffa(buffer, o->name, state));
            if (o->value) {
                if (!(o->flags & 4)) {
                    p++;
                    *a++ = p;
                }
                copy(buffer, fn_00404ffa(value, o->value, state));
                p = fn_00405503(p, buffer);
            }
        }
    }
    set = g_0040b6e4 && strchr(g_004099a0, (unsigned char)pass->letter);
    if (set)
        fn_004048cc(state, path);
    *a = 0;
    if (g_0040b63c) {
        a = args;
        fn_00405b55(2, g_0040999c);
        if (extra) {
            fn_00405b55(2, g_00409998, extra);
            a++;
        }
        fn_00405b55(2, g_00409994, path);
        while (*++a)
            fn_00405b55(2, g_00409990, *a);
        fn_00405b55(2, g_0040998c);
    }
    result = 0;
    if (!g_0040b638) {
        if (g_0040b6c4)
            fn_00405eff();
        if (extra)
            result = fn_00406009(3, pass, extra, 0, args);
        else
            if (item->index == 9)
                result = fn_00406009(2, pass, path, pass->name, args);
            else
                result = fn_00406009(0, pass, path, pass->name, args);
        if (g_0040b6c4)
            fn_00405f0c(path);
    }
    if (set)
        fn_00404cba();
    fn_00405fae(args);
    fn_00405fae(line);
    fn_00405fae(value);
    fn_00405fae(buffer);
    return result;
}
