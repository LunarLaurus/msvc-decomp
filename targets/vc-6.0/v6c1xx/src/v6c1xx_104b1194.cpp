// 0x104b1194 MATCH flags=/Gy /O2 /Oy /G5 size=83
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W9X3_T5f { int f0, f4; uchar* f8; int f0c, f10; };
extern W9X3_T5f* w9x3_5f4cf(int tok);
extern void w9x3_2849f();
extern void w9x3_0bf94(int sev, int code);
struct W9X3_L10 { uchar pad[0x10]; void* f10; };
struct W9X3_H14 { uchar pad[0x14]; W9X3_H14* f14; };
struct W9X3_P8 { uchar pad[8]; W9X3_L10* f8; };
struct W9X3_Ret { uchar pad[0x14]; W9X3_H14* f14; };
extern int w9x3_gd8488;
extern W9X3_Ret* w9x3_20625(int a, int b);
struct W9X3_83a {
    int f0, f4; W9X3_P8* f8;
    void m_83adc();
    void run(void* v);
};
struct W9X3_Node { uchar b0; uchar pad[0x13]; W9X3_Node* f14; };
struct W9X3_Mgr { W9X3_Node* m_2e01b(W9X3_Node* n, W9X3_Node* a); };
extern W9X3_Mgr* w9x3_gd7534;
extern int w9x3_gd74c8;
extern int w9x3_1e5ba(int a);
extern void w9x3_0e9a9();
extern void w9x3_1a44a();
extern void w9x3_1086c();
struct W9X3_400 {
    int f0, f4, f8, f0c, f10, f14, f18;
    void (*fn1)();
    void (*fn2)();
    int f24, f28;
    void init();
};
struct W9X3_Item { int f0; W9X3_Item* next; };
extern W9X3_Item* w9x3_015da(int op, uint w, void* p);
struct W9X3_2df {
    int f0; W9X3_Item* head; W9X3_Item* tail;
    uint m_2a257(ushort w);
    void m_2a270(W9X3_Item* it);
    void append(ushort* p);
};
struct W9X3_1ed { uchar b0; uchar pad[0xf]; W9X3_1ed* f10; };
extern uchar* w9x3_ge6a88;
extern int w9x3_355f0(W9X3_1ed* p);
extern int w9x3_2110f(W9X3_1ed* p);
struct W9X3_913 {
    uchar pad[0x118]; uchar b118;
    int m_913ec(int a, int zero, int* out1, int* out2);
    int m_913run(int a);
};
struct W9X3_B2e { uchar b0; uchar pad[0x13]; W9X3_B2e* f14; };
struct W9X3_B2eCtx {
    const char* s; int val;
    uchar fn_1041b61a(W9X3_B2e* p);
};
extern const char g_104bd9bc[];
extern int fn_104133ed(W9X3_B2e* p, int zero);
struct W9X3_89f {
    uchar b0; uchar b1; uchar pad[0x22];
    uint k : 3; uint rest : 29;
    void m_09ef1();
};
extern void* w9x3_gd7bed;
extern void* w9x3_01213(void* p);
extern W9X3_89f* w9x3_47edc(void* a, int zero);

int w9x3_b2e7c(W9X3_B2e* p) {
    if (p->b0 == 0x37)
        p = p->f14;
    if (p->b0 == 0x3d) {
        W9X3_B2eCtx ctx;
        ctx.val = 0xff;
        ctx.s = g_104bd9bc;
        if (!ctx.fn_1041b61a(p) && fn_104133ed(p, 0))
            return 1;
    }
    return 0;
}
