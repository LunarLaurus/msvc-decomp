// 0x0040431d MATCH flags=/O1 /MD size=555
struct Item { Item *next; char *name; char *text; int index; };
struct Rec { Rec *next; Item *item; int done; };
struct Pass { char *path; int unk4[3]; int flags; int unk14[4]; };
struct State { int unk0[2]; Pass *pass; int unkc; Rec *batch; int unk14[2]; Item *base; };
struct Ext { int kind; int *passes; int unk8; };

extern "C" Ext g_0040846c[];
extern "C" Pass g_0040b110[];
extern "C" int g_0040b6f0, g_0040b01c, g_0040b1e8, g_0040b6c8;
extern "C" char *g_0040b634;
extern "C" char g_004074b4[];
extern "C" Rec *fn_00404548(Rec *);
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" void fn_00402d06(State *);
extern "C" char *fn_004053b4(char *, const char *);
extern "C" void fn_00403369(State *);
extern "C" int fn_004045b5(State *);
extern "C" int fn_0040455f(int *, State *, int (*)(State *));
extern "C" void fn_004059c4(int);
extern "C" Item *fn_00401063(const char *, int);

extern "C" int fn_0040431d(State *state, Rec *list)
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

    passes = &g_0040846c[list->item->index].passes;
    for (pass = *passes; *pass != 5; pass++)
        if (g_0040b110[*pass].flags & 1)
            total++;
    if (g_0040b6f0 && g_0040b01c && total > 1) {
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
            if (!(g_0040b110[*pass].flags & 1)) {
                pass++;
                continue;
            }
            if (step++ > 0)
                state->batch = list = fn_00404548(list);
            state->pass = &g_0040b110[*pass];
            state->base = list->item;
            if (step == 1) {
                if (g_0040b1e8)
                    g_0040b1e8 = 0;
                else
                    fn_00405b55(2, fn_00405e43(331));
            } else if (step == 2 && total > 2)
                fn_00405b55(2, fn_00405e43(332));
            else if (step == total)
                fn_00405b55(2, fn_00405e43(333));
        }
        for (r = list; r; r = r->next) {
            if (batch && r->done)
                continue;
            item = r->item;
            state->base = item;
            fn_00402d06(state);
            if (!batch || step <= 1)
                fn_00405b55(2, g_004074b4, fn_004053b4(text, item->name));
            if (batch) {
                fn_00403369(state);
                if (!r->next)
                    state->pass->flags |= 8;
                else
                    state->pass->flags &= ~8;
                g_0040b6c8 = fn_004045b5(state);
            } else
                g_0040b6c8 = fn_0040455f(*passes, state, fn_004045b5);
            if (g_0040b6c8) {
                failed++;
                r->done = 1;
                if (batch)
                    fn_004059c4(1);
            }
            if (!batch || step == total) {
                if (g_0040b634) {
                    made = fn_00401063(g_0040b634, 3);
                    made->next = item->next;
                    item->next = made;
                }
                fn_004059c4(1);
            }
        }
        if (batch)
            pass++;
    } while (batch && *pass != 5);
    state->batch = 0;
    return failed;
}
