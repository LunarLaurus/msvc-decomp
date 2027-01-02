// 0x00453ad4 MATCH flags=/O2 /Oy /G5 /Gy size=56
struct CFG_PAIRNODE {
    struct CFG_PAIRNODE *next;
    void *a;
    void *b;
};

extern CFG_PAIRNODE *g_004980c0;
extern void *__fastcall fn_00401000(int pool, unsigned int size);

void __fastcall CfgAppendPair(void *a, void *b) {
    CFG_PAIRNODE **pp = &g_004980c0;
    CFG_PAIRNODE *n;
    while (*pp != 0) {
        pp = &(*pp)->next;
    }
    n = (CFG_PAIRNODE *)fn_00401000(1, 12);
    n->a = a;
    n->b = b;
    *pp = n;
}
