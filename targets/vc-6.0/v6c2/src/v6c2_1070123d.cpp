// 0x1070123d OPEN flags=/O2 /Gr /Ow size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct BLOCK { BLOCK *next; unsigned size; };
extern BLOCK *g_1079f4f8;
extern "C" __declspec(dllimport) void __cdecl free(void *);

void fn_1070123d(BLOCK **list)
{
    BLOCK *head = *list;
    BLOCK *last = 0;
    BLOCK *b;
    BLOCK *next;

    for (b = *list; b; b = next) {
        next = b->next;
        if (b->size > 0xff8) {
            if (last)
                last->next = next;
            free(b);
        } else
            last = b;
    }
    if (last) {
        last->next = g_1079f4f8;
        g_1079f4f8 = head;
    }
}
