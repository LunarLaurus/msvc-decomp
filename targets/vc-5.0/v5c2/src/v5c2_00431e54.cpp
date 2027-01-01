// 0x00431e54 MATCH flags=/O2 /Oy /G5 /Gy size=108
struct TUP2_LHNODE {
    unsigned int pad00;
    struct TUP2_LHNODE *next;
    struct TUP2_LHNODE *sub;
};

struct TUP2_LHDR {
    TUP2_LHNODE *tail;
    TUP2_LHNODE *head;
    unsigned int f08;
    unsigned int f0c;
};

extern void __fastcall fn_00402866(TUP2_LHDR *hdr, TUP2_LHNODE *sub);
extern void __fastcall fn_0041a4c0(TUP2_LHDR *hdr, TUP2_LHNODE *node);

void __fastcall Tup2DestroyList(TUP2_LHDR *hdr) {
    TUP2_LHNODE *tail = hdr->tail;
    TUP2_LHNODE *head = hdr->head;
    TUP2_LHNODE *cur = head;
    while (cur != tail) {
        TUP2_LHNODE *sub = cur->sub;
        while (sub != 0) {
            fn_00402866(hdr, sub);
            sub = sub->next;
        }
        cur = cur->next;
    }
    cur = head;
    while (cur != tail) {
        fn_0041a4c0(hdr, cur);
        cur = cur->next;
    }
    if (tail != 0) {
        fn_0041a4c0(hdr, tail);
    }
    hdr->tail = 0;
    hdr->head = 0;
    hdr->f08 = 0;
    hdr->f0c = 0;
}
