// 0x0040332c MATCH flags=/O1 /MD size=465
struct Item { Item *next; char *name; int index; short unk10; short number; };
struct Rec { Rec *next; Item *item; int unk8; Rec *link; };
struct Batch { Rec *a; Rec *b; int unk8; Rec **c; int unk10; };
struct State { int unk0[3]; Item *items; int unk10; Rec **skipped; int unk18; Item *item; char *temp; };
struct Ext { int kind; int *passes; int unk8; };

extern "C" Ext g_004070f4[];
extern "C" int g_00409650;
extern "C" char *g_00409644;
extern "C" char g_004062c8[];
extern "C" Rec *fn_004034fd(State *);
extern "C" Rec *fn_0040355e(State *, Rec *, Batch *);
extern "C" Rec *fn_00403709(State *, Batch *);
extern "C" int fn_00403bb7(State *, Rec *);
extern "C" char *fn_00405334(int);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" char *fn_00404928(char *, const char *);
extern "C" void fn_00402849(State *);
extern "C" int fn_00403e07(int *, State *, int (*)(State *));
extern "C" int fn_0040426b(State *);
extern "C" int fn_00403e5d(State *);
extern "C" Item *fn_00401063(const char *, int);

extern "C" void fn_0040332c(State *state)
{
    char text[1024];
    Batch batch;
    int failed = 0;
    Rec *list;
    Rec *first;
    Rec *last;
    Rec *rest;
    Rec **r;
    Rec **next;
    Item *item;
    int *passes;
    Item *made;

    list = fn_004034fd(state);
    list = fn_0040355e(state, list, &batch);
    do {
        while (list) {
            for (first = list; first; first = rest) {
                last = first;
                item = first->item;
                passes = g_004070f4[item->index].passes;
                item->number = 0;
                for (rest = first->next; rest; rest = rest->next) {
                    item = rest->item;
                    if (g_004070f4[item->index].passes != passes || last->item->number >= 259)
                        break;
                    item->number = last->item->number + 1;
                    last = rest;
                }
                last->next = 0;
                failed |= fn_00403bb7(state, first);
            }
            list = fn_00403709(state, &batch);
        }
        list = fn_00403709(state, &batch);
    } while (list);
    if (state->skipped) {
        fn_00405069(2, fn_00405334(330));
        for (r = state->skipped; r; r = next) {
            next = r ? (Rec **)*r : 0;
            fn_00405069(2, g_004062c8, fn_00404928(text, ((Item *)r[-2])->name));
            *r = (Rec *)batch.c;
            batch.c = r;
        }
    }
    if (failed) {
        g_00409650 = failed;
        return;
    }
    for (item = state->items; item; item = item->next)
        if (item->index == 3)
            break;
    if (!item)
        item = state->items;
    state->item = item;
    fn_00402849(state);
    if ((g_00409650 = fn_00403e07(g_004070f4[3].passes, state, fn_0040426b)) != 0)
        return;
    if (g_00409644) {
        made = fn_00401063(g_00409644, 9);
        made->next = state->items->next;
        state->items->next = made;
    }
    for (item = state->items; item; item = made) {
        made = item->next;
        if (g_004070f4[item->index].kind == 2) {
            state->item = item;
            if ((g_00409650 = fn_00403e07(g_004070f4[item->index].passes, state, fn_00403e5d)) != 0)
                return;
        }
    }
}
