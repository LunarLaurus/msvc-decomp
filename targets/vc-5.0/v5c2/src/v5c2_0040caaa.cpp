// 0x0040caaa MATCH flags=/O2 /Oy /G5 /Gy size=73
struct EC5_SLIST {
    struct EC5_SLIST *next;
    void *val;
};

struct EC5_EDGE {
    struct EC5_EDGE *next00;
    struct EC5_EDGE *next04;
    void *node08;
    void *node0c;
};

struct EC5_NODE {
    struct EC5_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct EC5_NODE *prev0c;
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
    void *f38;
    void *f3c;
    void *f40;
};

struct EC5_BLK {
    struct EC5_BLK *next;
    struct EC5_BLK *prev;
    EC5_EDGE *preds;
    EC5_EDGE *succs;
    struct EC5_BLK *f10;
    struct EC5_BLK *f14;
    unsigned int flags18;
    struct EC5_NODE *head1c;
    struct EC5_NODE *tail20;
    void *f24;
    void *f28;
    void *f2c;
    void *f30;
    void *f34;
    void *f38;
    void *f3c;
    void *f40;
    void *f44;
    void *f48;
    void *f4c;
    void *f50;
    void *f54;
    void *f58;
    void *f5c;
    void *bv60;
    void *bv64;
    void *f68;
    short idx6c;
    short f6e;
    short f70;
};

extern void __fastcall fn_00404568(const void *start, void *end_owner);
extern void __fastcall fn_00401ae3(void *p);
extern void __fastcall fn_00404662(void *a, void *b);
extern void __fastcall fn_0040caf3(void *p);
extern void *__fastcall fn_00404588(unsigned int kind);
extern void *g_0048fa48;
extern unsigned int g_0048fa54;

void __fastcall ProcessAndClearRange(EC5_BLK *ctx) {
    EC5_SLIST *pair = (EC5_SLIST *)ctx->preds;
    g_0048fa54 = 0;
    fn_00404568(pair->next, pair->val);
    g_0048fa48 = fn_00404588(6);
    fn_00404662(pair->next, pair->val);
    fn_0040caf3(ctx);
    fn_00401ae3(g_0048fa48);
}
