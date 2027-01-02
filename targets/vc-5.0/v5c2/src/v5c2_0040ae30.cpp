// 0x0040ae30 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=58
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

extern void *g_0048fae0[];
extern OWL_NODE *__fastcall fn_00403629(void *p);

OWL_NODE *__fastcall CopySymArr9620(void)
{
    OWL_NODE *head = fn_00403629(g_0048fae0[0]);
    OWL_NODE *tail = head;
    int i;
    for (i = 1; g_0048fae0[i]; i++) {
        OWL_NODE *x = fn_00403629(g_0048fae0[i]);
        tail->next = x;
        tail = x;
    }
    return head;
}
