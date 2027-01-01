// 0x0045b7db MATCH flags=/O2 /Oy /G5 /Gy size=98
struct EC3_SYM {
    struct EC3_SYM *next;
    unsigned char kind04;
    unsigned char pad05[3];
    struct EC3_SYM *base08;
    struct EC3_SYM *link0c;
    unsigned short ty10;
    unsigned short pad12;
    void *f14;
    unsigned int f18;
    void *f1c;
    int f20;
    int f24;
    void *f28;
    void *f2c;
    void *f30;
};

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

extern EC3_TUPLE *__fastcall fn_00401537(unsigned int op, unsigned short ty, EC3_TUPLE *a, EC3_TUPLE *b, void *fn, EC3_TUPLE *c);
extern void __fastcall fn_00401462(EC3_TUPLE *after, EC3_TUPLE *node);
extern void __fastcall fn_0041350c(EC3_TUPLE *n);

EC3_TUPLE *__fastcall RewriteOp16bNode(EC3_TUPLE *node) {
    unsigned int newOp = (node->op == 0x13f) ? 0x131 : 0x130;
    EC3_TUPLE *rep;
    EC3_TUPLE *child;
    node->op = 0x11c;
    rep = fn_00401537(newOp, node->ty, (EC3_TUPLE *)node->f1c, (EC3_TUPLE *)node->f18, (void *)fn_00401462, node);
    child = (EC3_TUPLE *)node->f1c;
    if (((1u << child->kind) & 6) && ((EC3_SYM *)child->f14)->f14) {
        ((EC3_SYM *)child->f14)->f14 = rep;
    }
    fn_0041350c(rep);
    return rep->next;
}
