// 0x00403bb7 MATCH flags=/O1 /MD size=569
struct Item { Item *next; char *name; int index; };
struct Rec { Rec *next; Item *item; int done; };
struct Pass { char *path; int unk4[3]; int flags; int unk14[4]; };
struct State { int unk0[2]; Pass *pass; int unkc; Rec *batch; int unk14[2]; Item *base; };
struct Ext { int kind; int *passes; int unk8; };

extern "C" Ext g_004070f4[];
extern "C" Pass g_004090a8[];
extern "C" int g_00409670, g_0040901c, g_0040918c, g_00409650;
extern "C" char *g_004095c0;
extern "C" char g_004062c8[];
extern "C" Rec *fn_00403df0(Rec *);
extern "C" char *fn_00405334(int);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" void fn_00402849(State *);
extern "C" char *fn_00404928(char *, const char *);
extern "C" void fn_00402e6b(State *);
extern "C" int fn_00403e5d(State *);
extern "C" int fn_00403e07(int *, State *, int (*)(State *));
extern "C" void fn_00404ed1(int);
extern "C" Item *fn_00401063(const char *, int);

extern "C" int fn_00403bb7(State *state, Rec *list)
{
    char text[1024];
    int **passes;
    Item *item;
    Item *made;
    Rec *r;
    int *pass;
    int batch;
    int step;
    int failed = 0;
    int total = 0;

    passes = &g_004070f4[list->item->index].passes;
    for (pass = *passes; *pass != 5; pass++)
        if (g_004090a8[*pass].flags & 1)
            total++;
    if (g_00409670 && g_0040901c && total > 1) {
        state->batch = list;
        batch = 1;
    } else {
        state->batch = 0;
        batch = 0;
    }
    if (batch) {
        pass = *passes;
        step = 0;
    }
    do {
        if (batch) {
            if (!(g_004090a8[*pass].flags & 1)) {
                pass++;
                continue;
            }
            if (step++ > 0)
                state->batch = list = fn_00403df0(list);
            state->pass = &g_004090a8[*pass];
            state->base = list->item;
            if (step == 1) {
                if (g_0040918c)
                    g_0040918c = 0;
                else
                    fn_00405069(2, fn_00405334(331));
            } else if (step == 2 && total > 2)
                fn_00405069(2, fn_00405334(332));
            else if (step == total)
                fn_00405069(2, fn_00405334(333));
        }
        for (r = list; r; r = r->next) {
            if (batch && r->done)
                continue;
            item = r->item;
            state->base = item;
            fn_00402849(state);
            if (!batch || step <= 1)
                fn_00405069(2, g_004062c8, fn_00404928(text, item->name));
            if (batch) {
                fn_00402e6b(state);
                if (!r->next)
                    state->pass->flags |= 8;
                else
                    state->pass->flags &= ~8;
                g_00409650 = fn_00403e5d(state);
            } else
                g_00409650 = fn_00403e07(*passes, state, fn_00403e5d);
            if (g_00409650) {
                failed++;
                r->done = 1;
                if (batch)
                    fn_00404ed1(1);
            }
            if (!batch || step == total) {
                if (g_004095c0) {
                    made = fn_00401063(g_004095c0, 3);
                    made->next = item->next;
                    item->next = made;
                }
                fn_00404ed1(1);
            }
        }
        if (batch)
            pass++;
    } while (batch && *pass != 5);
    state->batch = 0;
    return failed;
}
