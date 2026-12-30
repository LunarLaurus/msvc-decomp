// 0x00401132 MATCH flags=/O1 /MD size=179
#include <string.h>

struct Item { int unk0; Item *next; int unk8; char *name; char *value; };
struct State { Item *a; Item *b; };

extern "C" State *g_0040b020;
extern "C" int g_0040b6e4;
extern "C" char g_004073e0[];
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405fc1(const char *);
extern "C" char *fn_00405722(char *, const char *, unsigned int);

extern "C" void fn_00401132(void)
{
    char *buffer;
    Item *p;

    g_0040b6e4 = 1;
    buffer = (char *)fn_00405f91(1024);
    for (p = g_0040b020->b; p; p = p->next) {
        unsigned char kind = *(unsigned char *)p;
        if ((kind & 0x40) && (kind & 0x21) != 1 && p->value)
            if (fn_00405722(buffer, p->value, 1024)) {
                fn_00405fae(p->value);
                p->value = fn_00405fc1(buffer);
            }
    }
    for (p = g_0040b020->a; p; p = p->next)
        if (strcmp(p->name, g_004073e0) == 0)
            if (fn_00405722(buffer, p->value, 1024)) {
                fn_00405fae(p->value);
                p->value = fn_00405fc1(buffer);
            }
    fn_00405fae(buffer);
}
