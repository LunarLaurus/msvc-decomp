// 0x00403e5d OPEN flags=/O1 /MD size=1038
// OPEN: size differs: is 1032 bytes, declared 1038.
#include <mbstring.h>
#include <string.h>

struct Option { Option *next; int flags; char *passes; char *name; char *value; Option *owner; };
struct Item { Item *next; char *name; int index; };
struct Pass { char *path; int unk4; char *name; char letter; char sw; unsigned int kind : 2, library : 1, quiet : 1; int unk14[3]; char *extra; };
struct State { Option *a; Option *b; Pass *pass; int unkc[4]; Item *item; char *temp; char *include; };

extern "C" int g_004095c4, g_004095c8, g_004095cc, g_0040964c, g_00409010;
extern "C" char g_004084a8[], g_004084a4[], g_004084a0[], g_0040849c[], g_00408498[], g_00408494[], g_00408490[], g_0040848c[];
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" int fn_00404ae4(char *);
extern "C" int fn_004010d8(Option *, Pass *);
extern "C" int fn_00404806(char *, State *);
extern "C" char *fn_00404b70(char *, const char *);
extern "C" char *fn_00404a80(char *, const char *);
extern "C" char *fn_00404587(char *, const char *, State *);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" int fn_0040550d(int, Pass *, char *, char *, char **);
extern "C" void fn_004053fd(void);
extern "C" void fn_0040540a(char *);

extern "C" int fn_00403e5d(State *state_l)
{
    char *value;
    Option *o85;
    char *value7;
    char *v1;
    int length;
    char *buffer79;
    Option *o8544;
    Option *o854452;
    Option *o8544522;
    Option *o85445;
    char *line;
    char *v8;
    char *value76;
    char *extra;
    Option *o;
    Pass *pass;
    char **a;
    char *value7647;
    char **args22;
    Option *o8;
    char *buffer795;
    char *path;
    int length748;
    int length74895;
    int length7489;
    int length74;
    Option *o854;
    int length7;
    char *line557962;
    char *line55796;
    char *line5579;
    int count3;
    int count;
    char *v5;
    State *state;
    char **args;
    char **args222;
    char **args2229;
    char *value764;
    char **args2;
    char *line55;
    Item *item;
    char *line557;
    char *v6;
    char *buffer;
    char *buffer7;
    char *line5;
    char *p;
    state = state_l;
    char *(*copy)(char *, const char *);
    char *s;
    char *start;
    int result;
    int result7;
    int result73;
    int result7324;
    int result73242;
    int result732;

    g_004095cc = 1;
    buffer795 = (char *)fn_00405495(1024);
    value7647 = (char *)fn_00405495(1024);
    pass = state->pass;
    item = state->item;
    path = pass->path;
    count3 = 0;
    extra = pass->extra;
    length74895 = fn_00404ae4(path) + 1;
    if (extra) {
        length74895 += fn_00404ae4(extra) + 1;
        count3 = 1;
    }
    o8544522 = state->a;
    for (;;) {
        if (!(o8544522))
            break;
        if (fn_004010d8(o8544522, pass)) {
            v6 = o8544522->name;
            count3++;
            length74895 += fn_00404806(v6, state) + 2;
            if (o8544522->value) {
                v1 = o8544522->value;
                count3++;
                length74895 += fn_00404806(v1, state) + 2;
            }
        }
        o8544522 = o8544522->next;
    }
    if (state->include && g_00409010) {
        char *v3;
        count3 += 2;
        v3 = state->include;
        length74895 += fn_00404ae4(v3) + 6;
for (s = state->include; (s = (char *)_mbschr((unsigned char *)s, ';')) != 0; s++) {
            length74895 += 6;
            count3 += 2;
        }
    }
    args2229 = (char **)fn_00405495(count3 * 4 + 8);
    line557962 = (char *)fn_00405495(length74895);
if (pass->library) {
    copy = strcpy;
} else {
    copy = fn_00404b70;
}
    *args2229 = line557962;
    if (extra) {
        char *q;
a = args2229 + 1;
        fn_00404b70(buffer795, extra);
        q = fn_00404a80(line557962, buffer795) + 1;
        *a = q;
        a++;
        copy(buffer795, path);
        p = fn_00404a80(q, buffer795);
    } else {
        fn_00404b70(buffer795, path);
        a = args2229 + 1;
        p = fn_00404a80(line557962, buffer795);
    }
    o8544522 = state->a;
    for (;;) {
        if (!(o8544522))
            break;
        if (fn_004010d8(o8544522, pass)) {
            p++;
            *a = p;
            a++;
            if (!(o8544522->flags & 8))
                *p++ = pass->sw;
            v5 = o8544522->name;
            p = fn_00404a80(p, fn_00404587(buffer795, v5, state));
            if (o8544522->value) {
                if (!(o8544522->flags & 4)) {
                    p++;
                    *a = p;
                    a++;
                }
                v8 = o8544522->value;
                copy(buffer795, fn_00404587(value7647, v8, state));
                p = fn_00404a80(p, buffer795);
            }
        }
        o8544522 = o8544522->next;
    }
    if (state->include && g_00409010 && strchr(g_004084a8, (unsigned char)pass->letter)) {
        s = state->include;
        for (;;) {
            start = s;
            s = (char *)_mbschr((unsigned char *)start, ';');
            if (!s)
                break;
            if (s != start && _mbsspn((unsigned char *)start, (unsigned char *)g_004084a4) < s - start) {
                p++;
                *a = p;
                a++;
                p = fn_00404a80(p, g_004084a0);
                p++;
                *a = p;
                a++;
                *s = 0;
                copy(buffer795, start);
                *s = ';';
                p = fn_00404a80(p, buffer795);
            }
            s++;
        }
        if (_mbsspn((unsigned char *)start, (unsigned char *)g_004084a4) < strlen(start)) {
            p++;
            *a = p;
            a++;
            p = fn_00404a80(p, g_004084a0);
            p++;
            *a = p;
            a++;
            copy(buffer795, start);
            fn_00404a80(p, buffer795);
        }
    }
    *a = 0;
    if (g_004095c8) {
        a = args2229;
        fn_00405069(2, g_0040849c);
        if (extra) {
            fn_00405069(2, g_00408498, extra);
            a++;
        }
        fn_00405069(2, g_00408494, path);
        while (*++a)
            fn_00405069(2, g_00408490, *a);
        fn_00405069(2, g_0040848c);
    }
    result73242 = 0;
    if (!g_004095c4) {
        if (g_0040964c)
            fn_004053fd();
        if (extra)
            result73242 = fn_0040550d(3, pass, extra, 0, args2229);
        else
if (item->index == 9)
                result73242 = fn_0040550d(2, pass, path, pass->name, args2229);
            else
                result73242 = fn_0040550d(0, pass, path, pass->name, args2229);
        if (g_0040964c)
            fn_0040540a(path);
    }
    fn_004054b2(args2229);
    fn_004054b2(line557962);
    fn_004054b2(value7647);
    fn_004054b2(buffer795);
    return result73242;
}
