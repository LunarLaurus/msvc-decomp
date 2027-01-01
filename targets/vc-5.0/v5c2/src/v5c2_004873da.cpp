// 0x004873da MATCH flags=/O2 /Oy /G5 /Gy size=27
struct HP_OPND {
    struct HP_OPND *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags09;
    unsigned char pad0a[6];
    unsigned short line;
    unsigned short line_or_ord;
    struct HP_SYM *sym;
    struct HP_OPND *child;
    struct HP_OPND *list1c;
    struct HP_OPND *ptr20;
};

struct HP_SYM {
    struct HP_SYM *next;
    unsigned int pad04[3];
    unsigned int flags10;
};

HP_OPND *__fastcall HpReverseList(HP_OPND *head) {
    HP_OPND *prev;
    if (!head->next) {
        return head;
    }
    prev = 0;
    while (head) {
        HP_OPND *next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}
