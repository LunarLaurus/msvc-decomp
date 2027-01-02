// 0x0047de15 MATCH flags=/O2 /Oy /G5 /Gy size=108
struct E2_OP {
    struct E2_OP *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags;
    unsigned short ty;
    struct E2_OP *parent;
    unsigned short w10;
    unsigned short pad12;
    struct E2_OP *f14;
    struct E2_OP *f18;
    struct E2_OP *f1c;
    struct E2_OP *f20;
    unsigned int f24;
    struct E2_OP *f28;
    unsigned int pad2c;
    struct E2_OP *f30;
    unsigned char pad34[0x04];
    void *f38;
    void *f3c;
    void *f40;
    void *f44;
};

extern int __fastcall fn_0040244a(E2_OP *a, void *b);
extern void __fastcall fn_0047de81(E2_OP *op, int idx);
extern int g_00496900;
extern void *g_00496800[];

void __fastcall E2_PushDepthRange(E2_OP *op, int count, int start_off) {
    int i = 0;
    if (op->op == 0x60 && (op->next->flags & 1) && fn_0040244a(op->next, g_00496800[g_00496900])) {
        fn_0047de81(op, g_00496900 - 1);
    } else {
        int idx = g_00496900 - start_off;
        while (idx >= 0) {
            fn_0047de81(op, idx);
            if (++i == count) {
                break;
            }
            idx--;
        }
    }
}
