// 0x0040fb82 MATCH flags=/O2 /Oy /G5 /Gy size=39
struct TUP2_OPNODE {
    struct TUP2_OPNODE *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags;
    unsigned short ty;
    unsigned int pad0c;
    unsigned char f10;
    unsigned char pad11[3];
    struct TUP2_OPNODE *f14;
    struct TUP2_OPNODE *f18;
    struct TUP2_OPNODE *f1c;
    void *f20;
    unsigned int pad24;
    struct TUP2_OPNODE *f28;
    struct TUP2_OPNODE *f2c;
    unsigned char f30;
    unsigned char pad31;
    unsigned char f32;
    unsigned char pad33;
    unsigned int f34;
};

TUP2_OPNODE *__fastcall Tup2RemoveFromF14(TUP2_OPNODE *head, TUP2_OPNODE *target) {
    TUP2_OPNODE *prev;
    TUP2_OPNODE *cur;
    if (head == target) {
        return head->f14;
    }
    prev = head;
    cur = head->f14;
    while (cur != target) {
        prev = cur;
        cur = cur->f14;
    }
    prev->f14 = target->f14;
    return head;
}
