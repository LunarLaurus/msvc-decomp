// 0x00407858 MATCH flags=/O2 /Oy /G5 /Gy size=38
struct C2_SPAN_NODE {
    unsigned int pad00[2];
    unsigned int field08;
    unsigned int pad0c[6];
    unsigned int field24;
};

struct C2_PAIR_NODE {
    unsigned int pad00[5];
    C2_SPAN_NODE *left;
    C2_SPAN_NODE *right;
};

int __fastcall NodeOperandsDiffer(const C2_PAIR_NODE *node) {
    const C2_SPAN_NODE *l = node->left;
    const C2_SPAN_NODE *r = node->right;
    return r->field08 != l->field08 || r->field24 != l->field24;
}
