// 0x00488d54 MATCH flags=/O2 /Oy /G5 /Gy size=60
#ifndef C2_9044_H
#define C2_9044_H

struct C2_RANGE_ENT {
    unsigned int key;
    struct C2_RANGE_ENT *next;
};

#endif
extern C2_RANGE_ENT *g_0049e6a8;
extern C2_RANGE_ENT *g_0049e6a0;

unsigned int __fastcall FindCachedFloorU32(unsigned int key) {
    unsigned int k = g_0049e6a0->key;
    if (k == key) {
        return k - 1;
    }
    if (g_0049e6a8->key >= key) {
        g_0049e6a8 = g_0049e6a0;
    }
    while (g_0049e6a8->next->key < key) {
        g_0049e6a8 = g_0049e6a8->next;
    }
    return g_0049e6a8->key;
}
