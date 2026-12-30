// 0x00403d2d MATCH flags=/O1 /MD size=427
struct Mre; struct Drv; struct File;
struct Item { Item *next; char *name; char *text; int index; };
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
extern "C" int g_0040b6ec, g_0040b018;
extern "C" char *g_0040b630, *g_0040b678, *g_0040b634, *g_0040b6c0;
extern "C" char g_0040b228[];
extern "C" void fn_00405ec2(int, ...);
extern "C" Rec *fn_004042c1(Link *);
extern "C" char *fn_00404109(State *);
extern "C" void fn_00402d06(State *);
extern "C" char *fn_00405fc1(const char *);

extern "C" Rec *fn_00403d2d(State *state, Rec *list, Batch *batch)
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

    if (!g_0040b6ec || !g_0040b018) {
        g_0040b018 = 0;
        return list;
    }
    if (!MREFOpenByName(&mre, g_0040b630, &error, g_0040b228, g_0040b678, 1)) {
        fn_00405ec2(4028);
        g_0040b018 = 0;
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
    command = fn_00404109(state);
    for (r = list; r; r = r->next) {
        item = r->item;
        state->item = item;
        fn_00402d06(state);
        link = &r->link;
        link->next = 0;
        if (!last)
            batch->open = link;
        else
            last->next = link;
        last = link;
        link->cpp = item->index == 2 || item->index == 1;
        link->name = item->name;
        link->base = fn_00405fc1(g_0040b634);
        link->command = command;
        r->target = fn_00405fc1(g_0040b6c0);
    }
    if (g_0040b018 && MREDrvFFilesOutOfDate(drv, batch))
        result = fn_004042c1(batch->done);
    else {
        if (g_0040b018) {
            fn_00405ec2(4028);
            g_0040b018 = 0;
        }
        result = list;
    }
    if (!MREDrvFRelease(drv) && g_0040b018) {
        fn_00405ec2(4028);
        g_0040b018 = 0;
    }
    if (!MREFClose(mre, g_0040b018) && g_0040b018) {
        fn_00405ec2(4028);
        g_0040b018 = 0;
    }
    return result;
}
