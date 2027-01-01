// 0x004028b0 MATCH flags=/O2 /Oy /G5 /Gy size=62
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
    char pad00[0x4];
    struct EC5_BLK *prev;
    EC5_EDGE *preds;
    char pad0c[0x8];
    struct EC5_BLK *f14;
    char pad18[0x4];
    struct EC5_NODE *head1c;
    struct EC5_NODE *tail20;
    char pad24[0x60];
    short idx6c;
    short f6e;
    short f70;
};

extern void *__fastcall fn_004028ee(void *ctx);

EC5_BLK *__fastcall BindBlockRange(EC5_BLK *ctx, void *unused, EC5_NODE *start, EC5_NODE *end) {
    EC5_BLK *b = (EC5_BLK *)fn_004028ee(ctx->preds);
    b->head1c = start;
    b->tail20 = end;
    b->idx6c = -1;
    b->f6e = -1;
    b->f70 = -1;
    start->f14 = b;
    if (b->prev) {
        b->prev->tail20 = start;
    }
    return b;
}
