// 0x00403709 OPEN flags=/O1 /MD size=561
// OPEN: byte 126 (address 0x00403787) differs.
struct Mre; struct Drv; struct File;
struct Item { Item *next; };
struct Link { Link *next; int out; File *a; File *b; char *c; int unk14; File *second; };
struct Rec { Rec *next; Item *item; int failed; Link link; };
struct Batch { Link *done; Link *open; Link *targets; Link *bad; Link *good; };
struct State { int unk0[5]; Link *skipped; Link **tail; };

extern "C" __declspec(dllimport) int __stdcall MREFOpenByName(Mre **, const char *, int *, char *, const char *, int);
extern "C" __declspec(dllimport) int __stdcall MREQueryMreDrv(Mre *, Drv **);
extern "C" __declspec(dllimport) int __stdcall MREDrvFSuccessfulCompile(Drv *, int, File *, File *);
extern "C" __declspec(dllimport) int __stdcall MREDrvFUpdateTargetFile(Drv *, File *, int);
extern "C" __declspec(dllimport) int __stdcall MREDrvFFilesOutOfDate(Drv *, Batch *);
extern "C" __declspec(dllimport) int __stdcall MREDrvFRelease(Drv *);
extern "C" __declspec(dllimport) int __stdcall MREFClose(Mre *, int);
extern "C" int g_0040966c, g_00409018, g_004095cc;
extern "C" char *g_004095bc, *g_00409604;
extern "C" char g_004091b8[];
extern "C" void fn_004053ba(int, ...);
extern "C" Rec *fn_00403b5d(Link *);
extern "C" Link *fn_00403b8e(Rec *);
extern "C" Item *fn_00401063(File *, int);

inline void Push(Link **list, Link *p)
{
    p->next = *list;
    *list = p;
}

extern "C" Rec *fn_00403709(State *state, Batch *batch)
{
    Mre *mre;
    Drv *drv;
    int error;
    Rec *list;
    Link *p;
    Link *next;
    Link *kept;
    Item *item;
    Item *made;
    Link **tail;

    if (!g_0040966c || !g_00409018)
        return 0;
    if (!batch->done && !batch->open && !batch->targets)
        return 0;
    if (!MREFOpenByName(&mre, g_004095bc, &error, g_004091b8, g_00409604, 1)) {
        fn_004053ba(4028);
        g_00409018 = 0;
        return fn_00403b5d(batch->open);
    }
    MREQueryMreDrv(mre, &drv);
    for (p = batch->done; p; p = next) {
        next = p ? p->next : 0;
        MREDrvFSuccessfulCompile(drv, ((int *)p)[-1] == 0, p->a, p->b);
        if (((int *)p)[-1]) {
            p->next = batch->good;
            batch->good = p;
        } else {
            p->next = batch->bad;
            batch->bad = p;
        }
    }
    p = batch->targets;
    batch->done = 0;
    kept = 0;
    for (; p; p = next) {
        next = p ? p->next : 0;
        item = ((Item **)p)[-2];
        if (!MREDrvFUpdateTargetFile(drv, p->b, 0) || (p->second && !MREDrvFUpdateTargetFile(drv, p->second, 1))) {
            Push(&kept, p);
        } else {
            g_004095cc = 1;
            made = fn_00401063(p->b, 3);
            made->next = item->next;
            item->next = made;
            tail = state->tail;
            p->next = *tail;
            *tail = p;
            state->tail = &p->next;
        }
    }
    batch->targets = 0;
    if (batch->open) {
        list = fn_00403b5d(batch->open);
        if (MREDrvFFilesOutOfDate(drv, batch))
            list = fn_00403b5d(batch->done);
        else {
            fn_004053ba(4028);
            g_00409018 = 0;
        }
    } else
        list = 0;
    if (kept) {
        if (!list)
            batch->done = kept;
        else {
            if (!g_00409018)
                batch->done = fn_00403b8e(list);
            for (p = batch->done; p->next; p = p ? p->next : 0)
                ;
            p->next = kept;
        }
        list = fn_00403b5d(batch->done);
    }
    if (!MREDrvFRelease(drv) && g_00409018) {
        fn_004053ba(4028);
        g_00409018 = 0;
    }
    if (!MREFClose(mre, 1) && g_00409018) {
        fn_004053ba(4028);
        g_00409018 = 0;
    }
    return list;
}
