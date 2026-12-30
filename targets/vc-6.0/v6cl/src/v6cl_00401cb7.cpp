// 0x00401cb7 MATCH flags=/O1 /MD size=898
#include <string.h>

struct Entry;
struct Option { unsigned char flags; char uses; Option *next; char *passes; char *name; char *value; Option *owner; };
struct Entry { char *pattern; char *sets; char *clears; char *conflicts; };
struct State { Option *a; Option *b; };

extern "C" State *g_0040b020;
extern "C" Option *g_0040b6ac;
extern "C" int g_0040b6a8;
extern "C" char g_004073e0[];
extern "C" Entry *fn_004020a8(char **, int);
extern "C" Option *fn_004014a5(const char *, const char *, const char *, int);
extern "C" void fn_00401780(Option **, Option *);
extern "C" Option *fn_0040130e(Entry *, char **, int *);
extern "C" Option *fn_00401671(char *, Option *);
extern "C" Option *fn_00402114(Option **, Option *, Option **);
extern "C" Option *fn_00402084(Option **, Option *);
extern "C" void fn_00402039(Option *);
extern "C" void fn_00402069(Option *);
extern "C" int fn_00401796(Option *, Option *);
extern "C" void fn_004021e0(int, Option *, Option *);

extern "C" int fn_00401cb7(char **argv, int *index, int keep)
{
    Entry *entry = fn_004020a8(argv, *index);
    Option *o;
    Option *sets;
    Option *found;
    Option *p;
    Option *q;
    Option *next;
    Option *made;
    Option *kept;
    Option *again;

    if (!entry) {
        fn_00401780(&g_0040b6ac, fn_004014a5(argv[*index], 0, 0, 0));
        ++*index;
        return 0;
    }
    o = fn_0040130e(entry, argv, index);
    if (o) {
        if (o->flags & 2) {
            fn_00401780(&g_0040b6ac, o);
            return 0;
        }
        o->owner = (Option *)entry;
        if (entry->sets) {
            sets = fn_00401671(entry->sets, o);
            if (sets && strcmp(o->name, g_004073e0) != 0) {
                kept = 0;
                found = fn_00402114(&g_0040b020->a, sets, &kept);
                if (found) {
                    for (p = found; p; p = p->next) {
                        p->owner->uses--;
                        if (p->owner->uses == 0)
                            fn_00402039(fn_00402084(&g_0040b020->b, p->owner));
                    }
                    fn_00402069(found);
                    fn_00402069(kept);
                }
                for (p = sets; p; p = next) {
                    next = p->next;
                    for (q = g_0040b020->a; q; q = q->next) {
                        if (fn_00401796(p, q) && strcmp(p->passes, q->passes) == 0) {
                            fn_00402039(fn_00402084(&sets, p));
                            break;
                        }
                    }
                }
            }
        } else
            sets = 0;
        if (entry->conflicts) {
            made = fn_00401671(entry->conflicts, o);
            kept = 0;
            found = fn_00402114(&g_0040b020->a, made, &kept);
            if (found) {
                for (p = found; p; p = p->next) {
                    if (!(p->flags & 0x11)) {
                        if (!g_0040b6a8)
                            fn_004021e0(4025, p->owner, o);
                        fn_00402039(fn_00402084(&g_0040b020->b, p->owner));
                        for (q = g_0040b020->a; q; q = next) {
                            next = q->next;
                            if (q->owner == p->owner)
                                fn_00402039(fn_00402084(&g_0040b020->a, q));
                        }
                        while (p->next && p->next->owner == p->owner)
                            p = p->next;
                    } else {
                        p->owner->uses--;
                        if (p->owner->uses == 0)
                            fn_00402039(fn_00402084(&g_0040b020->b, p->owner));
                    }
                }
                fn_00402069(found);
            }
            fn_00402069(made);
            for (p = kept; p; p = p->next) {
                if (p->owner && ((Entry *)p->owner)->conflicts) {
                    again = 0;
                    made = fn_00401671(((Entry *)p->owner)->conflicts, p);
                    fn_00402069(fn_00402114(&sets, made, &again));
                    fn_00402069(made);
                    fn_00402069(again);
                }
            }
            fn_00402069(kept);
        }
        if (entry->clears) {
            made = fn_00401671(entry->clears, o);
            found = fn_00402114(&g_0040b020->a, made, 0);
            if (found) {
                for (p = found; p; p = p->next) {
                    if (!(p->flags & 0x11))
                        fn_004021e0(2016, p->owner, o);
                    p->owner->uses--;
                    if (p->owner->uses == 0)
                        fn_00402039(fn_00402084(&g_0040b020->b, p->owner));
                }
                fn_00402069(found);
            }
            fn_00402069(made);
        }
        if (keep && sets) {
            for (p = sets; p; p = p->next) {
                p->owner = o;
                o->uses++;
            }
            fn_00401780(&g_0040b020->b, o);
            fn_00401780(&g_0040b020->a, sets);
        }
    }
    return 1;
}
