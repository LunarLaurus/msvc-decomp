// 0x00403ed8 OPEN flags=/O1 /MD size=561
// OPEN: byte 125 (address 0x00403f55) differs.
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
extern "C" int g_0040b6ec, g_0040b018, g_0040b644;
extern "C" char *g_0040b630, *g_0040b678;
extern "C" char g_0040b228[];
extern "C" void fn_00405ec2(int, ...);
extern "C" Rec *fn_004042c1(Link *);
extern "C" Link *fn_004042f3(Rec *);
extern "C" Item *fn_00401063(File *, int);

inline void Push(Link **list, Link *p)
{
    p->next = *list;
    *list = p;
}

extern "C" Rec *fn_00403ed8(State *state, Batch *batch)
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

    if (!g_0040b6ec || !g_0040b018)
        return 0;
    if (!batch->done && !batch->open && !batch->targets)
        return 0;
    if (!MREFOpenByName(&mre, g_0040b630, &error, g_0040b228, g_0040b678, 1)) {
        fn_00405ec2(4028);
        g_0040b018 = 0;
        return fn_004042c1(batch->open);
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
            g_0040b644 = 1;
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
        list = fn_004042c1(batch->open);
        if (MREDrvFFilesOutOfDate(drv, batch))
            list = fn_004042c1(batch->done);
        else {
            fn_00405ec2(4028);
            g_0040b018 = 0;
        }
    } else
        list = 0;
    if (kept) {
        if (!list)
            batch->done = kept;
        else {
            if (!g_0040b018)
                batch->done = fn_004042f3(list);
            for (p = batch->done; p->next; p = p ? p->next : 0)
                ;
            p->next = kept;
        }
        list = fn_004042c1(batch->done);
    }
    if (!MREDrvFRelease(drv) && g_0040b018) {
        fn_00405ec2(4028);
        g_0040b018 = 0;
    }
    if (!MREFClose(mre, 1) && g_0040b018) {
        fn_00405ec2(4028);
        g_0040b018 = 0;
    }
    return list;
}
