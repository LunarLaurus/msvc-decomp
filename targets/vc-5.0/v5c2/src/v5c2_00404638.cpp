// 0x00404638 MATCH flags=/O2 /Oy /G5 /Gy size=42
struct C2_NODE {
    struct C2_NODE *next;
    char pad04[0x8];
    struct C2_NODE *link0c;
    char pad10[0x74];
    short word6c;
};

int __fastcall HasChildLargerWord6c(const C2_NODE *owner) {
    const C2_NODE *p = owner->link0c;
    while (p != 0) {
        if (p->link0c->word6c <= owner->word6c) {
            return 1;
        }
        p = p->next;
    }
    return 0;
}
