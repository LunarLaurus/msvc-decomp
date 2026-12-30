// 0x0040355e MATCH flags=/O1 /MD size=427
struct Mre; struct Drv; struct File;
struct Item { Item *next; char *name; int index; };
struct Link { Link *next; int cpp; char *name; char *base; char *command; };
struct Rec { Rec *next; Item *item; int failed; Link link; int unk20; char *target; };
struct Batch { Link *done; Link *open; Link *targets; Link *bad; Link *good; };
struct State { int unk0[5]; Link *skipped; Link **tail; Item *item; };

extern "C" __declspec(dllimport) int __stdcall MREFOpenByName(Mre **, const char *, int *, char *, const char *, int);
extern "C" __declspec(dllimport) int __stdcall MREQueryMreDrv(Mre *, Drv **);
extern "C" __declspec(dllimport) int __stdcall MREDrvOneTimeInit(Drv *);
extern "C" __declspec(dllimport) int __stdcall MREDrvFFilesOutOfDate(Drv *, Batch *);
extern "C" __declspec(dllimport) int __stdcall MREDrvFRelease(Drv *);
extern "C" __declspec(dllimport) int __stdcall MREFClose(Mre *, int);
extern "C" int g_0040966c, g_00409018;
extern "C" char *g_004095bc, *g_00409604, *g_004095c0, *g_00409648;
extern "C" char g_004091b8[];
extern "C" void fn_004053ba(int, ...);
extern "C" Rec *fn_00403b5d(Link *);
extern "C" char *fn_0040393a(State *);
extern "C" void fn_00402849(State *);
extern "C" char *fn_004054c5(const char *);

extern "C" Rec *fn_0040355e(State *state, Rec *list, Batch *batch)
{
    Mre *mre;
    Drv *drv;
    int error;
    char *command;
    Link *last = 0;
    Link *link;
    Item *item;
    Rec *r;
    Rec *result;

    if (!g_0040966c || !g_00409018) {
        g_00409018 = 0;
        return list;
    }
    if (!MREFOpenByName(&mre, g_004095bc, &error, g_004091b8, g_00409604, 1)) {
        fn_004053ba(4028);
        g_00409018 = 0;
        return list;
    }
    MREQueryMreDrv(mre, &drv);
    MREDrvOneTimeInit(drv);
    batch->done = 0;
    batch->open = 0;
    batch->targets = 0;
    batch->bad = 0;
    batch->good = 0;
    state->skipped = 0;
    state->tail = &state->skipped;
    command = fn_0040393a(state);
    for (r = list; r; r = r->next) {
        item = r->item;
        state->item = item;
        fn_00402849(state);
        link = &r->link;
        link->next = 0;
        if (!last)
            batch->open = link;
        else
            last->next = link;
        last = link;
        link->cpp = item->index == 2 || item->index == 1;
        link->name = item->name;
        link->base = fn_004054c5(g_004095c0);
        link->command = command;
        r->target = fn_004054c5(g_00409648);
    }
    if (g_00409018 && MREDrvFFilesOutOfDate(drv, batch))
        result = fn_00403b5d(batch->done);
    else {
        if (g_00409018) {
            fn_004053ba(4028);
            g_00409018 = 0;
        }
        result = list;
    }
    if (!MREDrvFRelease(drv) && g_00409018) {
        fn_004053ba(4028);
        g_00409018 = 0;
    }
    if (!MREFClose(mre, g_00409018) && g_00409018) {
        fn_004053ba(4028);
        g_00409018 = 0;
    }
    return result;
}
