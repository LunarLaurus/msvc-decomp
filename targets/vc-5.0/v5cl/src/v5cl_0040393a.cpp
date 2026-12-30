// 0x0040393a OPEN flags=/O1 /MD size=527
// OPEN: byte 146 (address 0x004039cc) differs.
#include <mbstring.h>
#include <stdlib.h>
#include <string.h>
struct Option { Option *next; int flags; int unk8; char *name; char *value; };
struct State { Option *a; int unk4[8]; char *path; };
extern "C" char g_00408488[], g_00408484[], g_004091b8[], g_0040847c[];
extern "C" int g_00409010;
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" int fn_004010f7(Option *, char *);
extern "C" int fn_00404ae4(const char *);
extern "C" char *fn_00404a80(char *, const char *);
extern "C" char *fn_00404b70(char *, const char *);
extern "C" char *fn_004054c5(const char *);
extern "C" int fn_00403b49(const void *, const void *);
inline int IsPath(char letter)
{
    return letter == g_00408484[0];
}

extern "C" char *fn_0040393a(State *state)
{
    char *quoted = (char *)fn_00405495(1024);
    char *full = (char *)fn_00405495(1024);
    int count;
    int length;
    int n;
    int i;
    char **list;
    char *p;
    char *result;
    char letter;
    Option *o;

    count = state->path && g_00409010;
    for (o = state->a; o; o = o->next)
        if (fn_004010f7(o, g_00408488))
            count++;
    list = (char **)fn_00405495(count * 4);
    length = 0;
    n = 0;
    for (o = state->a; o; o = o->next) {
        letter = fn_004010f7(o, g_00408488);
        if (letter) {
            g_004091b8[0] = '-';
            p = fn_00404a80(g_004091b8 + 1, o->name);
            if (o->value) {
                if (IsPath(letter)) {
                    if (!_fullpath(full, o->value, 1024))
                        strcpy(full, o->value);
                    _mbslwr((unsigned char *)full);
                    fn_00404b70(quoted, full);
                } else
                    fn_00404b70(quoted, o->value);
                fn_00404a80(p, quoted);
            }
            list[n++] = fn_004054c5(g_004091b8);
            length += strlen(g_004091b8) + 1;
        }
    }
    if (state->path && g_00409010) {
        i = fn_00404ae4(state->path) + 6;
        p = (char *)fn_00405495(i);
        strcpy(p, g_0040847c);
        fn_00404b70(p + 5, state->path);
        _mbslwr((unsigned char *)p);
        length += i;
        list[n] = p;
    }
    qsort(list, count, 4, fn_00403b49);
    result = p = (char *)fn_00405495(length + 1);
    for (i = 0; i < count; i++) {
        p = fn_00404a80(p, list[i]);
        *p++ = ' ';
    }
    p[-1] = 0;
    for (i = 0; i < count; i++)
        fn_004054b2(list[i]);
    fn_004054b2(list);
    fn_004054b2(full);
    fn_004054b2(quoted);
    return result;
}
