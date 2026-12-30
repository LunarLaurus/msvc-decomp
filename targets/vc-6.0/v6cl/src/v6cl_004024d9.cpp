// 0x004024d9 MATCH flags=/O1 /MD size=212
#include <mbstring.h>
#include <string.h>

struct Option { char flags; char uses; Option *next; int unk8; char *name; char *value; void *text; };
struct State { Option *a; Option *b; };
struct Entry { char *pattern; char *unk4; };

extern "C" char g_00407420[];
extern "C" char *g_0040b02c, *g_0040b030;
extern "C" State *g_0040b020;
extern "C" int g_0040b6e4;
extern "C" Option *fn_0040130e(Entry *, char **, int *);
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405fc1(const char *);
extern "C" char *fn_00405722(char *, const char *, unsigned int);
extern "C" void fn_00401780(Option **, Option *);
extern "C" Option *fn_00401671(char *, Option *);

extern "C" void fn_004024d9(char *text, Entry *entry)
{
    Option *o;
    Option *made;
    Option *p;
    char *buffer;
    int i;

    if (_mbsspn((unsigned char *)text, (unsigned char *)g_00407420) < strlen(text)) {
        i = 0;
        g_0040b030 = text;
        o = fn_0040130e(entry, &g_0040b02c, &i);
        if (g_0040b6e4) {
            buffer = (char *)fn_00405f91(1024);
            if (fn_00405722(buffer, o->value, 1024)) {
                fn_00405fae(o->value);
                o->value = fn_00405fc1(buffer);
            }
            fn_00405fae(buffer);
        }
        o->text = entry;
        fn_00401780(&g_0040b020->b, o);
        made = fn_00401671(entry->unk4, o);
        for (p = made; p; p = p->next) {
            p->text = o;
            o->uses++;
        }
        fn_00401780(&g_0040b020->a, made);
    }
}
