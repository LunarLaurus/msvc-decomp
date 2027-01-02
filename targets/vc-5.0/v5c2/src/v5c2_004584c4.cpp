// 0x004584c4 MATCH flags=/O2 /Oy /G5 /Gy size=170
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

struct EC6_SYM {
    struct EC6_SYM *next;
    unsigned char kind04;
    unsigned char pad05[0x17];
    void *f1c;
    unsigned char pad20[0x12];
    unsigned short f32;
};

struct EC6_CTX {
    unsigned char pad00[0x24];
    unsigned int f24;
};

extern void *g_00497454;
extern EC6_NODE *g_00497420;
extern unsigned short g_0048e008;
extern unsigned int g_0048e004;
extern void *g_00497254;
extern EC6_NODE *__fastcall fn_0044136d(unsigned short ty);
extern void __fastcall fn_0040189f(void *bv, void *id);
extern void __fastcall fn_0043ad99(EC6_NODE *n);
extern EC6_NODE *__fastcall fn_0040256d(void *p);
extern EC6_NODE *__fastcall fn_00450456(unsigned short ty, void *p, EC6_NODE *pos);
extern EC6_NODE *__fastcall fn_00401537(unsigned int op, unsigned short ty, EC6_NODE *l, EC6_NODE *r, void *fn, EC6_NODE *pos);
extern void __fastcall fn_0040180e(EC6_NODE *a, EC6_NODE *b);
extern EC6_NODE *__fastcall fn_00403629(EC6_NODE *n);

EC6_NODE *__fastcall EnsureTempF128(EC6_NODE *n, EC6_CTX *ctx)
{
    EC6_NODE *tmp;
    EC6_SYM *s;
    EC6_NODE *st;
    EC6_NODE *rhs;
    if (g_00497454)
        return (EC6_NODE *)g_00497454;
    tmp = fn_0044136d(0x2004);
    s = (EC6_SYM *)tmp->f14;
    s->f32 |= 1;
    fn_0040189f(g_00497254, s->f1c);
    fn_0043ad99(n);
    st = fn_0040256d(n->prev0c->f1c);
    if (st->f10) {
        g_0048e008 = st->f10;
        g_0048e004 = ctx->f24 + st->f10;
    }
    rhs = fn_00450456(0x2004, n->f28, g_00497420);
    fn_00401537(0x131, 0x2004, tmp, rhs, (void *)fn_0040180e, g_00497420);
    g_00497454 = fn_00403629(tmp);
    return tmp;
}
