// 0x00408d58 MATCH flags=/O2 /Oy /G5 /Gy size=23
struct C2_NODE {
    struct C2_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned char pad0a[2];
    struct C2_NODE *link0c;
    unsigned int field10;
    struct C2_NODE *left;
    struct C2_NODE *right;
    struct C2_NODE *list1c;
    unsigned int field20;
    unsigned int field24;
    struct C2_NODE *field28;
    struct C2_NODE *field2c;
    unsigned char byte30;
    unsigned char pad31;
    unsigned short word32;
    unsigned int pad34[6];
    struct C2_NODE *list4c;
    struct C2_NODE *list50;
    unsigned int pad54[6];
    short word6c;
};

int __fastcall CmpNode0cUnsigned(const C2_NODE *a, const C2_NODE *b) {
    unsigned int va = (unsigned int)a->link0c;
    unsigned int vb = (unsigned int)b->link0c;
    if (va >= vb) {
        return (va == vb) ? 0 : -1;
    }
    return 1;
}
