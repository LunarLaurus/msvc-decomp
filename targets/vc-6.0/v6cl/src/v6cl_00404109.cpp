// 0x00404109 MATCH flags=/O1 /MD size=420
#include <mbstring.h>
#include <stdlib.h>
#include <string.h>

struct Option { int unk0; Option *next; int unk8; char *name; char *value; };
struct State { Option *a; };

extern "C" char g_00409988[], g_00409984[], g_0040b228[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char fn_00401204(Option *, char *);
extern "C" char *fn_00405503(char *, const char *);
extern "C" char *fn_00405722(char *, const char *, unsigned int);
extern "C" char *fn_004055ed(char *, const char *);
extern "C" char *fn_00405fc1(const char *);
extern "C" int fn_004042ad(const void *, const void *);

extern "C" char *fn_00404109(State *state)
{
    char *quoted = (char *)fn_00405f91(1024);
    char *full = (char *)fn_00405f91(1024);
    int count = 0;
    int length;
    int n;
    int i;
    char **list;
    char *p;
    char *result;
    char letter;
    Option *o;

    for (o = state->a; o; o = o->next)
        if (fn_00401204(o, g_00409988))
            count++;
    list = (char **)fn_00405f91(count * 4);
    length = 0;
    n = 0;
    for (o = state->a; o; o = o->next) {
        letter = fn_00401204(o, g_00409988);
        if (letter) {
            g_0040b228[0] = '-';
            p = fn_00405503(g_0040b228 + 1, o->name);
            if (o->value) {
                if (letter == g_00409984[0]) {
                    if (!fn_00405722(full, o->value, 1024))
                        strcpy(full, o->value);
                    _mbslwr((unsigned char *)full);
                    fn_004055ed(quoted, full);
                } else
                    fn_004055ed(quoted, o->value);
                fn_00405503(p, quoted);
            }
            list[n++] = fn_00405fc1(g_0040b228);
            length += strlen(g_0040b228) + 1;
        }
    }
    qsort(list, count, 4, fn_004042ad);
    result = p = (char *)fn_00405f91(length + 1);
    for (i = 0; i < count; i++) {
        p = fn_00405503(p, list[i]);
        *p++ = ' ';
    }
    p[-1] = 0;
    for (i = 0; i < count; i++)
        fn_00405fae(list[i]);
    fn_00405fae(list);
    fn_00405fae(full);
    fn_00405fae(quoted);
    return result;
}
