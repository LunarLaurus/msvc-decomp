// 0x00486342 MATCH flags=/O2 /Oy /G5 /Gy size=48
struct HP_EDGE {
    unsigned int weight;
    struct HP_EDGE *next;
};

struct HP_BLK_EDGE {
    void *pad00[4];
    HP_EDGE *edges10;
    HP_EDGE *edges14;
    void *pad18[7];
    unsigned int count34;
    unsigned short flag38;
};

unsigned int __fastcall HpSumEdgesX10(const HP_BLK_EDGE *blk) {
    HP_EDGE *head;
    HP_EDGE *e;
    unsigned int total;
    if (!blk->count34) {
        return 0;
    }
    total = 0;
    if (blk->count34 >= 0xffffu) {
        total = 10u;
    }
    head = blk->edges10;
    e = head;
    do {
        e = e->next;
        total += e->weight * 10u;
    } while (e != head);
    return total;
}
