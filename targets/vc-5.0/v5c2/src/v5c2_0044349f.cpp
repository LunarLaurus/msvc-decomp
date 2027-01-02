// 0x0044349f OPEN flags=/O2 /Oy /G5 /Gy size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct LINK_NODE {
    struct LINK_NODE *next;
    unsigned int key;
    struct LINK_NODE *alt;
    struct LINK_NODE *link0c;
};
struct LINK_OWNER {
    unsigned int pad00[2];
    LINK_NODE *child08;
    LINK_NODE *child0c;
    unsigned int pad10[2];
    LINK_NODE *head;
    unsigned int pad1c[13];
    LINK_NODE *list50;
};
void __fastcall ListSpliceClear(LINK_OWNER *dst, LINK_OWNER *src) {
    LINK_NODE *p = dst->head;
    LINK_NODE *prev = 0;
    while (p != 0) {
        prev = p;
        p = p->next;
    }
    if (prev != 0) {
        prev->next = src->head;
    } else {
        dst->head = src->head;
    }
    src->head = 0;
}
