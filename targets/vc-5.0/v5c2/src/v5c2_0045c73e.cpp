// 0x0045c73e MATCH flags=/O2 /Oy /G5 /Gy size=381
struct IM_NODE {
    struct IM_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct IM_NODE *parent;
    unsigned short f10;
    unsigned char f12;
    unsigned char f13;
    struct IM_NODE *f14;
    struct IM_NODE *f18;
    struct IM_NODE *f1c;
};

extern "C" IM_NODE *__fastcall fn_00401471(unsigned short ty, __int64 val);
extern "C" __int64 __fastcall fn_004014b1(unsigned short ty, __int64 val);
extern IM_NODE *__fastcall fn_00402585(IM_NODE *a, IM_NODE *b);
extern IM_NODE *__fastcall fn_0040261c(unsigned short ty);
extern void __fastcall fn_0040180e(IM_NODE *after, IM_NODE *node);
extern void __fastcall fn_00401462(IM_NODE *before, IM_NODE *node);
extern void __fastcall fn_0040d640(IM_NODE *a, IM_NODE *b);
extern IM_NODE *__fastcall fn_0041a2d2(unsigned int op, unsigned short ty, IM_NODE *a, IM_NODE *b, void *fn, IM_NODE *c);
extern IM_NODE *__fastcall fn_00429541(unsigned int op, unsigned short ty);
extern void __fastcall fn_004413f1(IM_NODE *a, unsigned short ty, int b);
extern IM_NODE *__fastcall fn_00447630(IM_NODE *a, unsigned short ty, int b);
extern void __fastcall fn_0044f323(IM_NODE *a, IM_NODE *b);
extern IM_NODE *__fastcall fn_0044e055(IM_NODE *a, IM_NODE *b, IM_NODE *c);

IM_NODE *__fastcall IM_FoldOp146(IM_NODE *n, IM_NODE *arg, int is_lo, IM_NODE *arg4, IM_NODE *opt) {
    IM_NODE *inner = arg->f14->f14;
    IM_NODE *rhs = inner->f18;
    if (rhs->op == 0x11d) {
        unsigned int v = (unsigned int)rhs->f18;
        if (is_lo == 1)
            v = (unsigned char)v | (v << 8);
        inner->ty = 0x1004;
        fn_004413f1(rhs, 0x1004, 0);
        fn_004413f1(inner->f1c, 0x1004, 0);
        fn_004413f1(arg, 0x1004, 0);
        fn_004413f1(arg, 0x1004, 0);
        {
            IM_NODE *c = inner->f18;
            __int64 ext = fn_004014b1(c->ty, (__int64)(unsigned int)((v << 16) | (unsigned short)v));
            *(__int64 *)((char *)c + 0x18) = ext;
        }
        return fn_0044e055(n, arg, opt);
    } else {
        unsigned short ty = (unsigned short)((is_lo != 1) + 0x1001);
        IM_NODE *r1 = fn_0044e055(n, arg, opt);
        IM_NODE *sym = fn_0040261c(ty);
        IM_NODE *k20 = fn_00429541(0x16c, ty);
        IM_NODE *s1;
        IM_NODE *res;
        IM_NODE *a1;
        fn_0040d640(k20, sym);
        sym->f14->f14 = k20;
        fn_0040180e(n, k20);
        s1 = fn_0041a2d2(0x13c, ty,
            fn_00401471(0x1004, 0x156),
            fn_00401471(0x1004, (__int64)(unsigned int)arg4),
            (void *)fn_00401462, k20);
        res = s1->f1c;
        a1 = fn_00402585(s1, r1);
        fn_00402585(s1, sym);
        fn_0044f323(a1, res);
        if (opt != 0)
            return fn_00447630(res, opt->f10, 0);
        return res;
    }
}
