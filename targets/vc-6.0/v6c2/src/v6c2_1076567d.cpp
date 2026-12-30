// 0x1076567d MATCH flags=/O2 /Oy /G5 /Gy size=381
#define IM_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define IM_PTR(t, p, off) (*(t **)((char *)(p) + (off)))
extern "C" {
typedef struct IM_NODE {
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
} IM_NODE;


extern IM_NODE *__fastcall fn_10701bcd(unsigned short ty, __int64 val);            
extern __int64 __fastcall fn_10701c03(unsigned short ty, __int64 val);                 
extern IM_NODE *__fastcall fn_10702967(IM_NODE *a, IM_NODE *b);                        
extern IM_NODE *__fastcall fn_10702a51(unsigned short ty);                            
extern void __fastcall fn_10702120(IM_NODE *after, IM_NODE *node);             
extern void __fastcall fn_107023ea(IM_NODE *before, IM_NODE *node);           
extern void __fastcall fn_1070440b(IM_NODE *a, IM_NODE *b);                            
extern IM_NODE *__fastcall fn_1070b338(unsigned int op, unsigned short ty, IM_NODE *a, IM_NODE *b, void *fn, IM_NODE *c); 
extern IM_NODE *__fastcall fn_1070bb3f(unsigned int op, unsigned short ty);         
extern void __fastcall fn_10722bca(IM_NODE *a, unsigned short ty, int b);              
extern IM_NODE *__fastcall fn_10722786(IM_NODE *a, unsigned short ty, int b);          
extern void __fastcall IM_Sub2e161(void *p);                                           
extern void __fastcall fn_1074de1f(IM_NODE *a, IM_NODE *b);                            
extern IM_NODE *__fastcall fn_10764a6e(IM_NODE *a, IM_NODE *b, IM_NODE *c);            
extern void *__fastcall IM_Sub6a353(void *c, void *d, void *a, void *b);               

IM_NODE *__fastcall IM_FoldOp146(IM_NODE *n, IM_NODE *arg, int is_lo, IM_NODE *arg4, IM_NODE *opt) {
    IM_NODE *inner = arg->f14->f14;
    IM_NODE *rhs = inner->f18;
    if (rhs->op == 0x146) {
        unsigned int v = (unsigned int)rhs->f18;
        if (is_lo == 1)
            v = (unsigned char)v | (v << 8);
        inner->ty = 0x1004;
        fn_10722bca(rhs, 0x1004, 0);
        fn_10722bca(inner->f1c, 0x1004, 0);
        fn_10722bca(arg, 0x1004, 0);
        fn_10722bca(arg, 0x1004, 0);
        {
            IM_NODE *c = inner->f18;
            unsigned int packed = ((v & 0xffff) | (v << 16));
            __int64 ext = fn_10701c03(c->ty, (__int64)packed);
            *(__int64 *)((char *)c + 0x18) = ext;
        }
        return fn_10764a6e(n, arg, opt);
    } else {
        unsigned short ty = (unsigned short)((is_lo != 1) + 0x1001);
        IM_NODE *r1 = fn_10764a6e(n, arg, opt);
        IM_NODE *sym = fn_10702a51(ty);
        IM_NODE *k20 = fn_1070bb3f(0x19e, ty);
        IM_NODE *s1;
        IM_NODE *res;
        IM_NODE *a1;
        fn_1070440b(k20, sym);
        sym->f14->f14 = k20;
        fn_10702120(n, k20);
        s1 = fn_1070b338(0x166, ty,
            fn_10701bcd(0x1004, 0x182),
            fn_10701bcd(0x1004, (__int64)(unsigned int)arg4),
            (void *)fn_107023ea, k20);
        res = s1->f1c;
        a1 = fn_10702967(s1, r1);
        fn_10702967(s1, sym);
        fn_1074de1f(a1, res);
        if (opt != 0)
            return fn_10722786(res, opt->f10, 0);
        return res;
    }
}

void __fastcall IM_ClearFlag2InList(IM_NODE *hdr);

void *__fastcall IM_Call6a353And2e161(void *c, void *d, void *a, void *b);

void *__fastcall IM_Call6a353Wrap(void *c, void *d, void *a, void *b);
}
