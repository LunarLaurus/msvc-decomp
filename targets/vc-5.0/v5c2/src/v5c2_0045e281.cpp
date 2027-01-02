// 0x0045e281 MATCH flags=/O2 /Oy /G5 /Gy size=117
struct E4_NODE {
    struct E4_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct E4_NODE *parent;
    unsigned short f10;
    unsigned char f12;
    unsigned char f13;
    struct E4_NODE *f14;
    struct E4_NODE *f18;
    struct E4_NODE *f1c;
    struct E4_NODE *f20;
    unsigned int f24;
    struct E4_NODE *f28;
    struct E4_NODE *f2c;
    struct E4_NODE *f30;
    struct E4_NODE *f34;
    unsigned char pad38;
    unsigned char f39;
    unsigned char f3a;
    unsigned char f3b;
    struct E4_NODE *f3c;
    void *f40;
};

extern "C" E4_NODE *__fastcall fn_00401471(unsigned short ty, __int64 val);
extern E4_NODE *__fastcall fn_0040d95f(int idx, unsigned short ty);
extern E4_NODE *__fastcall fn_0045cc36(E4_NODE *owner);
extern E4_NODE *__fastcall fn_0040291d(unsigned int op, unsigned short ty, E4_NODE *a, void *fn, void *b);
extern E4_NODE *__fastcall fn_0041a2d2(unsigned int op, unsigned short ty, E4_NODE *a, E4_NODE *b, void *fn, void *c);
extern void __fastcall fn_00402585(E4_NODE *a, E4_NODE *b);
extern void __fastcall fn_0044f323(void *a, void *b);
extern void __fastcall fn_00401462(void);

E4_NODE *__fastcall E4_BuildStaticInitExpr(void *arg) {
    E4_NODE *b = fn_0040291d(0x108, 0x1004, fn_0040d95f(0x42, 0x8000), (void *)fn_00401462, arg);
    E4_NODE *c = fn_0045cc36(b);
    E4_NODE *res = fn_0041a2d2(0x31, 0x1004, b->f1c, fn_00401471(0x1004, -1), (void *)fn_00401462, b);
    fn_00402585(res, c);
    fn_0044f323(res->f18, res->f1c);
    return res;
}
