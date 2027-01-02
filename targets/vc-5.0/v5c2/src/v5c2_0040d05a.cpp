// 0x0040d05a OPEN flags=/O2 /Oy /G5 /Gy size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>

struct EC6_NODE {
    char pad00[0xc];
    struct EC6_NODE *prev0c;
    char pad10[0xc];
    void *f1c;
    char pad20[0x28];
    void *f4c;
};

extern int __fastcall fn_0040181e(void *bv, void *idx);

EC6_NODE *__fastcall FindSingleOwner0608a(void *a, void *b, EC6_NODE *node)
{
    EC6_NODE *found = 0;
    while (node) {
        void *c = node->f1c;
        if (fn_0040181e(a, c)) {
            if (found)
                return 0;
            if (!fn_0040181e(b, c))
                return 0;
            if (!node->f4c)
                return 0;
            found = node;
        }
        node = node->prev0c;
    }
    return found;
}
