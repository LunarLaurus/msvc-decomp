// 0x00421c14 MATCH flags=/O2 /Oy /G5 /Gy size=44
struct EC3_EDGE {
    struct EC3_EDGE *next00;
    struct EC3_EDGE *next04;
    void *node08;
    void *node0c;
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

struct EC3_BLK {
    struct EC3_BLK *next;
    struct EC3_BLK *prev;
    EC3_EDGE *preds;
    EC3_EDGE *succs;
    struct EC3_BLK *f10;
    struct EC3_BLK *f14;
    unsigned int flags18;
    struct EC3_TUPLE *head1c;
    struct EC3_TUPLE *tail20;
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

extern int __fastcall fn_00421c40(void *a, void *b);

int __fastcall VisitPredsOrBit0(void *ctx, EC3_BLK *blk) {
    EC3_EDGE *e = blk->preds;
    int res = 0;
    while (e) {
        EC3_EDGE *nxt = e->next04;
        res |= fn_00421c40(ctx, e->node08);
        e = nxt;
    }
    return res & 1;
}
