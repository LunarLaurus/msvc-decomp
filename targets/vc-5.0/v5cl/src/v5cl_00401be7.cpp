// 0x00401be7 MATCH flags=/O1 /MD size=564
struct Entry;
struct Option { Option *next; int flags; char *passes; char *name; char *value; Option *owner; };
struct Entry { char *pattern; char *sets; char *clears; char *conflicts; };
struct State { Option *a; Option *b; };
extern "C" State *g_00409020;
extern "C" Option *g_00409634;
extern "C" Entry *fn_00401e64(char **, int);
extern "C" Option *fn_00401392(const char *, const char *, const char *, int);
extern "C" void fn_00401664(Option **, Option *);
extern "C" Option *fn_00401205(Entry *, char **, int *);
extern "C" Option *fn_00401552(char *, Option *);
extern "C" Option *fn_00401ed0(Option **, Option *, Option **);
extern "C" void fn_00401e1b(Option *);
extern "C" void fn_00401fb2(int, Option *, Option *);
extern "C" int fn_00401be7(char **argv, int *index)
{
    Entry *entry = fn_00401e64(argv, *index);
    Option *o;
    Option *sets;
    Option *found;
    Option *p;
    Option *made;
    Option *kept;
    Option *again;
    Option *last;

    if (!entry) {
        fn_00401664(&g_00409634, fn_00401392(argv[*index], 0, 0, 0));
        ++*index;
        return 0;
    }
    o = fn_00401205(entry, argv, index);
    if (o) {
        if (o->flags & 2) {
            fn_00401664(&g_00409634, o);
            return 0;
        }
        o->owner = (Option *)entry;
        fn_00401664(&g_00409020->b, o);
        if (entry->sets) {
            sets = fn_00401552(entry->sets, o);
            if (sets) {
                kept = 0;
                fn_00401e1b(fn_00401ed0(&g_00409020->a, sets, &kept));
                fn_00401e1b(kept);
                for (p = sets; p; p = p->next)
                    p->owner = o;
            }
        } else
            sets = 0;
        if (entry->conflicts) {
            made = fn_00401552(entry->conflicts, o);
            kept = 0;
            found = fn_00401ed0(&g_00409020->a, made, &kept);
            if (found) {
                last = 0;
                for (p = found; p; p = p->next) {
                    if (p->owner)
                        p->owner->flags |= 16;
                    if (!(p->flags & 0x21)) {
                        if (!last || last != p->owner)
                            fn_00401fb2(4025, p, o);
                        last = p->owner;
                    }
                }
                fn_00401e1b(found);
            }
            fn_00401e1b(made);
            for (p = kept; p; p = p->next) {
                if (p->owner && ((Entry *)p->owner)->conflicts) {
                    again = 0;
                    made = fn_00401552(((Entry *)p->owner)->conflicts, p);
                    fn_00401e1b(fn_00401ed0(&sets, made, &again));
                    fn_00401e1b(made);
                    fn_00401e1b(again);
                }
            }
            fn_00401e1b(kept);
        }
        if (entry->clears) {
            made = fn_00401552(entry->clears, o);
            found = fn_00401ed0(&g_00409020->a, made, 0);
            if (found) {
                for (p = found; p; p = p->next) {
                    if (p->owner)
                        p->owner->flags |= 16;
                    if (!(p->flags & 0x21))
                        fn_00401fb2(2016, p, o);
                }
                fn_00401e1b(found);
            }
            fn_00401e1b(made);
        }
        if (sets)
            fn_00401664(&g_00409020->a, sets);
    }
    return 1;
}
