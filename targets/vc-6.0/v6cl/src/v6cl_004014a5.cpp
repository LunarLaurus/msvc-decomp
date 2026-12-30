// 0x004014a5 MATCH flags=/O1 /MD size=90
#include <string.h>

struct Item { char kind; Item *next; char *unk8; char *unkc; char *unk10; int unk14; };

extern "C" Item *g_0040b6f4;
extern "C" void *fn_00405f91(unsigned int);
extern "C" char *fn_00405fc1(const char *);

extern "C" Item *fn_004014a5(const char *c, const char *b, const char *a, char kind)
{
    Item *item;

    if (g_0040b6f4) {
        item = g_0040b6f4;
        g_0040b6f4 = item->next;
    } else
        item = (Item *)fn_00405f91(sizeof(Item));
    memset(item, 0, sizeof(Item));
    item->kind = kind;
    item->unk10 = fn_00405fc1(b);
    item->unkc = fn_00405fc1(c);
    item->unk8 = fn_00405fc1(a);
    return item;
}
