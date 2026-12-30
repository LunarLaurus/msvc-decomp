// 0x104414fe MATCH flags=/Gy /O2 /Oy /G5 size=74
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W9X3_T5f { int f0, f4; uchar* f8; int f0c, f10; };
extern W9X3_T5f* w9x3_5f4cf(int tok);
extern void w9x3_2849f();
extern void w9x3_0bf94(int sev, int code);

int w9x3_5f98a();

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

void W9X3_83a::run(void* v);

struct W9X3_Node { uchar b0; uchar pad[0x13]; W9X3_Node* f14; };
struct W9X3_Mgr { W9X3_Node* m_2e01b(W9X3_Node* n, W9X3_Node* a); };
extern W9X3_Mgr* w9x3_gd7534;

void w9x3_2dfd4(W9X3_Node** pp, W9X3_Node* n);

extern int g_104d14c8;
extern int fn_1042e247(int a);
extern void fn_10413727();
extern void fn_1042b934();
extern void fn_104121b9();
struct W9X3_400 {
    int f0, f4, f8, f0c, f10, f14, f18;
    void (*fn1)();
    void (*fn2)();
    int f24, f28;
    void init();
};

void W9X3_400::init() {
    f18 = 0x40;
    if (fn_1042e247(f8) != g_104d14c8) {
        fn1 = fn_10413727;
        f28 = 0x17dc;
    } else {
        f0c = g_104d14c8;
        fn1 = fn_1042b934;
        fn2 = fn_104121b9;
        f28 = 0x17db;
    }
}

struct W9X3_Item { int f0; W9X3_Item* next; };
extern W9X3_Item* w9x3_015da(int op, uint w, void* p);
struct W9X3_2df {
    int f0; W9X3_Item* head; W9X3_Item* tail;
    uint m_2a257(ushort w);
    void m_2a270(W9X3_Item* it);
    void append(ushort* p);
};

void W9X3_2df::append(ushort* p);

struct W9X3_1ed { uchar b0; uchar pad[0xf]; W9X3_1ed* f10; };
extern uchar* w9x3_ge6a88;
extern int w9x3_355f0(W9X3_1ed* p);
extern int w9x3_2110f(W9X3_1ed* p);

uchar w9x3_1ed60(W9X3_1ed* p);

struct W9X3_913 {
    uchar pad[0x118]; uchar b118;
    int m_913ec(int a, int zero, int* out1, int* out2);
    int m_913run(int a);
};

int W9X3_913::m_913run(int a);

struct W9X3_B2e { uchar b0; uchar pad[0x13]; W9X3_B2e* f14; };
struct W9X3_B2eCtx {
    const char* s; int val;
    uchar m_21b26(W9X3_B2e* p);
};
extern const char w9x3_sc01c8[];
extern int w9x3_11814(W9X3_B2e* p, int zero);

int w9x3_b2e7c(W9X3_B2e* p);

struct W9X3_89f {
    uchar b0; uchar b1; uchar pad[0x22];
    uint k : 3; uint rest : 29;
    void m_09ef1();
};
extern void* w9x3_gd7bed;
extern void* w9x3_01213(void* p);
extern W9X3_89f* w9x3_47edc(void* a, int zero);

void w9x3_89f45();
