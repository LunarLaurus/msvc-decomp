// 0x0044a6c5 MATCH flags=/O2 /Oy /G5 /Gy size=31
struct EC3_EDGE {
    struct EC3_EDGE *next00;
    struct EC3_EDGE *next04;
    void *node08;
    void *node0c;
};

extern void *g_00497f48;

void __fastcall ReversePrependTo9924(EC3_EDGE *node) {
    EC3_EDGE *head;
    if (!node) {
        return;
    }
    head = (EC3_EDGE *)g_00497f48;
    while (node) {
        EC3_EDGE *cur = node;
        node = node->next04;
        cur->node08 = head;
        head = cur;
    }
    g_00497f48 = head;
}
