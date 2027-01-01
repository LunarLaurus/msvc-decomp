// 0x00451200 MATCH flags=/O2 /Oy /G5 /Gy size=22
struct EC6_SLIST {
    struct EC6_SLIST *next;
    void *val;
};
struct EC6_BLK {
    char pad00[0x4c];
    EC6_SLIST *f4c;
};
void *__fastcall PopBlkF4c(EC6_BLK *b)
{
    EC6_SLIST *n = b->f4c;
    void *v;
    if (n) {
        v = n->val;
        n = n->next;
    } else {
        v = 0;
    }
    b->f4c = n;
    return v;
}
