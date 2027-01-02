// 0x00455729 MATCH flags=/O2 /Oy /G5 /Gy /Ow size=46
#ifndef C2_9044_H
#define C2_9044_H

struct C2_DNODE {
    struct C2_DNODE *next;
    unsigned char pad04;
    unsigned char flags05;
    unsigned char pad06[2];
    struct C2_DNODE *child08;
    struct C2_DNODE *prev;
};

void __fastcall DListMoveAfter(C2_DNODE *dst, C2_DNODE *src, C2_DNODE *node);
#endif

void __fastcall DListMoveAfter(C2_DNODE *dst, C2_DNODE *src, C2_DNODE *node) {
    if (src->prev != 0) {
        src->prev->next = node->next;
    }
    if (node->next != 0) {
        node->next->prev = src->prev;
    }
    src->prev = dst->prev;
    dst->prev = node;
    node->next = dst;
    src->prev->next = src;
}
