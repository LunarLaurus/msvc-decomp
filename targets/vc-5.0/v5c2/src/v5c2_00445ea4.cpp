// 0x00445ea4 MATCH flags=/O2 /Oy /G5 /Gy size=78
struct L2_NODE24 {
    unsigned int pad00;
    unsigned char tag04;
    unsigned char pad05[3];
    struct L2_NODE24 *first08;
    struct L2_NODE24 *next0c;
    unsigned int pad10[5];
    unsigned int key24;
    unsigned int pad28[3];
    unsigned int id34;
};

extern void *__fastcall fn_00401000(unsigned int tag, unsigned int size);
extern unsigned int g_00490ba8;

L2_NODE24 *__fastcall ListFindOrAlloc24(L2_NODE24 *owner, unsigned int key) {
    L2_NODE24 *head = owner->first08;
    L2_NODE24 *prev = 0;
    L2_NODE24 *p;
    unsigned int id;
    for (p = head; p != 0; p = p->next0c) {
        if (p->key24 == key) {
            return p;
        }
        prev = p;
    }
    p = (L2_NODE24 *)fn_00401000(4, 0x50);
    id = g_00490ba8;
    p->tag04 = 0x0e;
    p->id34 = id;
    g_00490ba8 = id + 1;
    p->first08 = head;
    p->key24 = key;
    prev->next0c = p;
    return p;
}
