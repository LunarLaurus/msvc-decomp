// 0x0047d1d3 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=206
#include <string.h>

struct OM_NODE {
    struct OM_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct OM_NODE *parent;
    unsigned short f10;
    unsigned char f12;
    unsigned char f13;
    struct OM_NODE *f14;
    struct OM_NODE *f18;
    struct OM_NODE *f1c;
    struct OM_NODE *f20;
    unsigned int f24;
    struct OM_NODE *f28;
    struct OM_NODE *f2c;
    struct OM_NODE *f30;
    struct OM_NODE *f34;
    unsigned char pad38;
    unsigned char f39;
    unsigned char f3a;
    unsigned char f3b;
    struct OM_NODE *f3c;
    void *f40;
};

struct OM_OP_HDR {
    struct OM_OP_HDR *next;
    unsigned char pad04[4];
    struct OM_OP_HDR *head08;
    struct OM_OP_HDR *head0c;
    unsigned char pad10[4];
    struct OM_OP_HDR *list14;
    unsigned char pad18[4];
    OM_NODE *f1c;
    OM_NODE *f20;
    unsigned char pad24[4];
    OM_NODE *f28;
    unsigned char pad2c[4];
    OM_NODE *f30;
};

#define OM_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
extern void __fastcall fn_00402585(OM_NODE *a, OM_NODE *b);
extern void __fastcall fn_00401462(OM_NODE *before, OM_NODE *node);
extern void __fastcall fn_0040d640(OM_NODE *a, OM_NODE *b);
extern OM_NODE *__fastcall fn_0040d9ae(OM_NODE *a, unsigned char k);
extern OM_NODE *__fastcall fn_0040d95f(int idx, unsigned short ty);
extern OM_NODE *__fastcall fn_0040d95f(int idx, unsigned short ty, void *arg);
extern void *__fastcall fn_004561fd(void *a);
extern void *__fastcall fn_00457a55(unsigned int op, void *a, int b, void *fn, OM_NODE *n);
extern OM_NODE *__fastcall fn_00461925(unsigned int op, unsigned short ty, OM_NODE *a);
extern char g_0049a624[];
extern unsigned int g_0048e004;
extern unsigned short g_0048e008;
extern OM_NODE *g_00495f1c;

void __fastcall OM_EmitEhProlog6ac20(OM_OP_HDR *hdr) {
    OM_NODE *n;
    OM_NODE *res;
    if (OM_U32(g_00495f1c, 0x14) & 0x400)
        return;
    n = fn_0040d9ae(hdr->head08->next->f1c, 0x16);
    if (n->f10 != 0) {
        unsigned short sz = n->f10;
        g_0048e008 = sz;
        g_0048e004 = OM_U32(hdr, 0x24) + (unsigned int)sz;
    }
    res = fn_00461925(0x0e, 0x1004,
        fn_0040d95f(1, 0x1004,
            fn_00457a55(0x129, fn_004561fd(g_0049a624), 4, (void *)fn_00401462, n)));
    fn_00402585(res, fn_0040d95f(5, 0x1004));
    fn_0040d640(res, fn_0040d95f(5, 0x1004));
    fn_0040d640(res, fn_0040d95f(0x42, 0x8000));
}
