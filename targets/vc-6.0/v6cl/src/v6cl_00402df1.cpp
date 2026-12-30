// 0x00402df1 MATCH flags=/O1 /MD size=377
#include <mbstring.h>
#include <string.h>

struct Entry;
struct Option { unsigned char flags; char uses; Option *next; int unk8; char *name; char *value; Entry *entry; };
struct Entry { char *pattern; char *unk4; int unk8; int unkc; char *unk10; };
struct State { Option *a; Option *b; };

extern "C" State *g_0040b020;
extern "C" char g_00407484[];
extern "C" char *fn_00405fc1(const char *);
extern "C" Option *fn_00401671(char *, Option *);
extern "C" int fn_00402f6a(Option *, Option *);
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405ec2(int, ...);
extern "C" Option *fn_00402114(State *, Option *, Option **);
extern "C" void fn_00402069(Option *);

extern "C" void fn_00402df1(void)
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

    for (o = g_0040b020->b; o; o = o->next) {
        entry = o->entry;
        if (entry && entry->unk10 && entry->unk4) {
            s = copy = fn_00405fc1(entry->unk10);
            do {
                next = (char *)_mbschr((unsigned char *)s, ';');
                if (next)
                    *next++ = 0;
                made = fn_00401671(s, o);
                if (!fn_00402f6a(g_0040b020->b, made)) {
                    if (!(o->flags & 1)) {
                        name = (char *)fn_00405f91(80);
                        list = (char *)fn_00405f91(80);
                        *name = '/';
                        *list = 0;
                        strcpy(name + 1, o->name);
                        for (p = made; p; p = p->next) {
                            if (p != made)
                                {
                                if (p->next)
                                    strcat(list, fn_00405e43(320));
                                else
                                    strcat(list, fn_00405e43(321));
                            }
                            strcat(list, g_00407484);
                            strcat(list, p->name);
                        }
                        fn_00405ec2(4007, name, list);
                        fn_00405fae(list);
                        fn_00405fae(name);
                    }
                    other = fn_00401671(entry->unk4, o);
                    fn_00402069(fn_00402114(g_0040b020, other, 0));
                    fn_00402069(other);
                    next = 0;
                }
                fn_00402069(made);
                s = next;
            } while (next);
            fn_00405fae(copy);
        }
    }
}
