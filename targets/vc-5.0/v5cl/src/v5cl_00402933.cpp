// 0x00402933 MATCH flags=/O1 /MD size=386
#include <mbstring.h>
#include <string.h>

struct Entry;
struct Option { Option *next; int flags; int unk8; char *name; char *value; Entry *entry; };
struct Entry { char *pattern; char *unk4; int unk8; int unkc; char *unk10; };
struct State { Option *a; Option *b; };

extern "C" State *g_00409020;
extern "C" char g_00406298[];
extern "C" char *fn_004054c5(const char *);
extern "C" Option *fn_00401552(char *, Option *);
extern "C" int fn_00402ab5(Option *, Option *);
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" char *fn_00405334(int);
extern "C" void fn_004053ba(int, ...);
extern "C" Option *fn_00401ed0(State *, Option *, Option **);
extern "C" void fn_00401e1b(Option *);

extern "C" void fn_00402933(void)
{
    Option *o;
    Option *p;
    Option *made;
    Option *other;
    Entry *entry;
    char *copy;
    char *s;
    char *next;
    char *name;
    char *list;

    for (o = g_00409020->b; o; o = o->next) {
        entry = o->entry;
        if (!(o->flags & 16) && entry->unk10 && entry->unk4) {
            s = copy = fn_004054c5(entry->unk10);
            do {
                next = (char *)_mbschr((unsigned char *)s, ';');
                if (next)
                    *next++ = 0;
                made = fn_00401552(s, o);
                if (!fn_00402ab5(g_00409020->b, made)) {
                    if (!(o->flags & 1)) {
                        name = (char *)fn_00405495(80);
                        list = (char *)fn_00405495(80);
                        *name = '/';
                        *list = 0;
                        strcpy(name + 1, o->name);
                        for (p = made; p; p = p->next) {
                            if (p != made)
                                {
                                if (p->next)
                                    strcat(list, fn_00405334(320));
                                else
                                    strcat(list, fn_00405334(321));
                            }
                            strcat(list, g_00406298);
                            strcat(list, p->name);
                        }
                        fn_004053ba(4007, name, list);
                        fn_004054b2(list);
                        fn_004054b2(name);
                    }
                    other = fn_00401552(entry->unk4, o);
                    fn_00401e1b(fn_00401ed0(g_00409020, other, 0));
                    fn_00401e1b(other);
                    next = 0;
                }
                fn_00401e1b(made);
                s = next;
            } while (next);
            fn_004054b2(copy);
        }
    }
}
