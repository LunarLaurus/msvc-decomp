// 0x004192a0 MATCH flags=/O2 /Oy /G5 /Gy size=64
#include <string.h>

struct EC6_NODE {
    struct EC6_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct EC6_NODE *prev0c;
    unsigned short f10;
    unsigned char pad12[2];
    void *f14;
    void *f18;
    void *f1c;
    int f20;
    int f24;
    void *f28;
    unsigned char pad2c[0x20];
    void *f4c;
};

extern EC6_NODE *__fastcall fn_004023b4(EC6_NODE *node, void *sym, EC6_NODE **outp);
extern void *__fastcall fn_0040c6df(unsigned char ty, void *a, void *b, void *c);
extern void *__fastcall fn_0040ad03(void *h, unsigned short ty);

void __fastcall SimplifyNode10cfe(EC6_NODE *node)
{
    EC6_NODE *out;
    EC6_NODE *found = fn_004023b4(node, ((EC6_NODE *)node->f1c)->f14, &out);
    if (found && found->kind == 0x10) {
        void *c = node->f18;
        void *h = fn_0040c6df((unsigned char)found->ty, *(void **)c, c, *(void **)c);
        node->f14 = fn_0040ad03(h, node->ty);
    }
}
