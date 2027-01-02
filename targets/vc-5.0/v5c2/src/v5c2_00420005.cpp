// 0x00420005 MATCH flags=/O2 /Oy /G5 /Gy size=44
struct EC3_TUPLE {
    struct EC3_TUPLE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct EC3_TUPLE *prev0c;
    unsigned short f10;
    unsigned char state12;
    unsigned char pad13;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    void *f24;
    void *f28;
    void *f2c;
    void *f30;
    void *f34;
};

#define EC3_PTR(p, off) (*(void **)((char *)(p) + (off)))
extern unsigned int __fastcall fn_0041f1f5(unsigned short v);
extern void __fastcall fn_0041ff84(void *tbl, unsigned int key, void *a, void *b);
extern unsigned short g_00497cb0;

void __fastcall AddOffsetAndInsert41531(unsigned int off, EC3_TUPLE *node, void *val) {
    off += fn_0041f1f5(g_00497cb0);
    fn_0041ff84(EC3_PTR(node, 0x28), off, node->f1c, val);
}
