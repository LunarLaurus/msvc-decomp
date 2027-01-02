// 0x0040180e MATCH flags=/O2 /Oy /G5 /Ow /Gy size=16
struct OWL_NODE {
    struct OWL_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct OWL_NODE *prev0c;
    unsigned int f10;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    struct OWL_NODE *f24;
};

void __fastcall DListInsertBefore(OWL_NODE *head, OWL_NODE *node)
{
    node->prev0c = head->prev0c;
    head->prev0c = node;
    node->next = head;
    node->prev0c->next = node;
}
