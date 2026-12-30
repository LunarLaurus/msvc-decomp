// 0x00401392 MATCH flags=/O1 /MD size=93
#include <string.h>

struct Item { Item *next; int kind; char *unk8; char *unkc; char *unk10; int unk14; };

extern "C" Item *g_00409674;
extern "C" void *fn_00405495(unsigned int);
extern "C" char *fn_004054c5(const char *);

extern "C" Item *fn_00401392(const char *c, const char *b, const char *a, int kind)
{
    Item *item;

    if (g_00409674) {
        item = g_00409674;
        g_00409674 = item->next;
    } else
        item = (Item *)fn_00405495(sizeof(Item));
    memset(item, 0, sizeof(Item));
    item->kind = kind;
    item->unk10 = fn_004054c5(b);
    item->unkc = fn_004054c5(c);
    item->unk8 = fn_004054c5(a);
    return item;
}
