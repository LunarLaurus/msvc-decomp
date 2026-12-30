// 0x00403a2d OPEN flags=/O1 /MD size=669
// OPEN: byte 5 (address 0x00403a32) differs.
#include <windows.h>
#include <string.h>

struct Item { Item *next; char *name; char *text; int index; short unk10; short number; };
struct Rec { Rec *next; Item *item; int unk8; Rec *link; };
struct Batch { Rec *a; Rec *b; int unk8; Rec **c; int unk10; };
struct State { int unk0[3]; Item *items; int unk10; Rec **skipped; int unk18; Item *item; char *temp; };
struct Ext { int kind; int *passes; int unk8; };

extern "C" Ext g_0040846c[];
extern "C" int g_0040b028, g_0040b6c8;
extern "C" char *g_0040b6bc;
extern "C" char g_004074b4[];
extern "C" Rec *fn_00403cca(State *);
extern "C" Rec *fn_00403d2d(State *, Rec *, Batch *);
extern "C" Rec *fn_00403ed8(State *, Batch *);
extern "C" int fn_0040431d(State *, Rec *);
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" char *fn_004053b4(char *, const char *);
extern "C" void fn_00402d06(State *);
extern "C" int fn_0040455f(int *, State *, int (*)(State *));
extern "C" int fn_00404cf8(State *);
extern "C" int fn_004045b5(State *);
extern "C" Item *fn_00401063(const char *, int);

inline BOOL Space(const char *root, unsigned int *space)
{
    DWORD sectors, bytes, clusters, total;

    if (!GetDiskFreeSpaceA(root, &sectors, &bytes, &clusters, &total))
        return FALSE;
    *space = sectors * bytes * clusters;
    return TRUE;
}

extern "C" void fn_00403a2d(State *state)
{
    char text[1024];
    Batch batch;
    char *root = 0;
    int failed = 0;
    int most;
    char *p = 0;
    char saved;
    Rec *list;
    Rec *first;
    Rec *last;
    Rec *rest;
    Rec **r;
    Rec **next;
    Item *item;
    Item *made;
    int *passes;

    if (g_0040b028 > 199)
        most = 199;
    else
        most = g_0040b028;
    if (state->temp[1] == ':' && state->temp[2] == '\\')
        p = state->temp + 2;
    else if (state->temp[0] == '\\' && state->temp[1] == '\\') {
        p = strchr(state->temp + 2, '\\');
        if (p)
            p = strchr(p + 1, '\\');
    }
    if (p) {
        saved = *++p;
        *p = 0;
        root = state->temp;
    }
    {
        unsigned int space;
        if (Space(root, &space) && space < (unsigned int)most * 3000000)
            most = space / 3000000;
    }
    g_0040b028 = most;
    if (p)
        *p = saved;
    list = fn_00403cca(state);
    list = fn_00403d2d(state, list, &batch);
    do {
        while (list) {
            for (first = list; first; first = rest) {
                last = first;
                item = first->item;
                passes = g_0040846c[item->index].passes;
                item->number = 0;
                for (rest = first->next; rest; rest = rest->next) {
                    item = rest->item;
                    if (g_0040846c[item->index].passes != passes || last->item->number >= g_0040b028)
                        break;
                    item->number = last->item->number + 1;
                    last = rest;
                }
                last->next = 0;
                failed |= fn_0040431d(state, first);
            }
            list = fn_00403ed8(state, &batch);
        }
        list = fn_00403ed8(state, &batch);
    } while (list);
    if (state->skipped) {
        fn_00405b55(2, fn_00405e43(330));
        for (r = state->skipped; r; r = next) {
            next = r ? (Rec **)*r : 0;
            fn_00405b55(2, g_004074b4, fn_004053b4(text, ((Item *)r[-2])->name));
            *r = (Rec *)batch.c;
            batch.c = r;
        }
    }
    if (failed) {
        g_0040b6c8 = failed;
        return;
    }
    for (item = state->items; item; item = item->next)
        if (item->index == 3)
            break;
    if (!item)
        item = state->items;
    state->item = item;
    fn_00402d06(state);
    if ((g_0040b6c8 = fn_0040455f(g_0040846c[3].passes, state, fn_00404cf8)) != 0)
        return;
    if (g_0040b6bc) {
        made = fn_00401063(g_0040b6bc, 9);
        made->next = state->items->next;
        state->items->next = made;
    }
    for (item = state->items; item; item = made) {
        made = item->next;
        if (g_0040846c[item->index].kind == 2) {
            state->item = item;
            if ((g_0040b6c8 = fn_0040455f(g_0040846c[item->index].passes, state, fn_004045b5)) != 0)
                return;
        }
    }
}
