// 0x0044995f MATCH flags=/O2 /Oy /G5 /Gy size=18
struct LINK_NODE {
    struct LINK_NODE *next;
    unsigned int key;
    struct LINK_NODE *alt;
    struct LINK_NODE *link0c;
};

LINK_NODE *__fastcall ListNth(LINK_NODE *head, unsigned int n) {
    while (n-- != 0) {
        head = head->next;
    }
    return head;
}
