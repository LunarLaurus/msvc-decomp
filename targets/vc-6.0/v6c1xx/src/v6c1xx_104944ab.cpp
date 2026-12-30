// 0x104944ab MATCH flags=/Gy /O2 /Oy /G5 size=72
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern ushort w7x5_3dcaa(int b);
extern void w7x5_5340e(int a, ushort* d, int b, int c);

void f_04533d2(int a, int b, int c, ushort* d);

struct W7X5_159 { uchar pad[0x14]; int n; void* p; };
extern void* w7x5_15a21(void* p, int sz);
extern void* fn_104011d8(int sz);

void f_04159e4(W7X5_159* s, int delta);

struct W7X5_121 { int f0; int f4; int f8; };
extern int w7x5_ge69fc;
extern int w7x5_3c4eb(int a, int b);
extern W7X5_121* w7x5_01213(int x);

void f_043c4ae(int a, int b);

struct W7X5_I08 {
    virtual void v0() = 0; virtual void v1() = 0;
    virtual int m08(int x, int* out) = 0;
};
struct W7X5_96fH { int f0; W7X5_I08* f4; };
struct W7X5_96fE { uchar pad[0x28]; int f28; };
struct W7X5_96fP { uchar pad[0x28]; W7X5_96fE* f28; };
extern W7X5_96fH* w7x5_gee9ac;
extern int w7x5_96f75(W7X5_96fP* p);

char f_0496faa(W7X5_96fP* p);

struct W7X5_Seg { uchar* cur; uchar* end; void fn_10406c22(); };
struct W7X5_959R { W7X5_Seg* f0; uchar b4; };

W7X5_959R* f_049598a(uint sz, uchar kind, W7X5_Seg* seg) {
    W7X5_959R* r;
    if (kind == 1) {
        uchar* p = seg->cur;
        seg->cur += sz;
        if (seg->cur > seg->end)
            seg->fn_10406c22();
        r = (W7X5_959R*)p;
    } else {
        r = (W7X5_959R*)fn_104011d8(sz);
    }
    r->f0 = seg;
    r->b4 = kind;
    return r;
}

struct W7X5_b4aS { uchar pad[1]; uchar b1; uchar pad2[0x12]; int f14; uchar pad3[0xc]; uchar b24; uchar pad4[0xb]; int f30; };
struct W7X5_b4aP { int f0; int f4; };
extern int w7x5_g74b4;
extern int w7x5_0c64b(W7X5_b4aS* s, int f0);

void f_04b4afa(W7X5_b4aS* s, W7X5_b4aP* p);

extern W7X5_Seg w7x5_gcc30;
struct W7X5_95cO { int f0; int f4; int f8; };
struct W7X5_95cR { W7X5_95cR* m_95df2(W7X5_95cO* a, int b); };

W7X5_95cR* f_0495ccb(W7X5_95cO* a, int b);

struct W7X5_955R { W7X5_955R* f0; W7X5_955R* f4; };
struct W7X5_955T { W7X5_955R* m_099be(int z); };
struct W7X5_955S {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual W7X5_955T* m0c(int f8, int two) = 0;
    W7X5_955S* next;
    uchar b8;
};
struct W7X5_955P { int f0; int f4; int f8; };
struct W7X5_955 {
    int f0; W7X5_955S* head;
    W7X5_955R* m_0495549(W7X5_955P* p);
};

W7X5_955R* W7X5_955::m_0495549(W7X5_955P* p);

struct W7X5_1edS { uchar b0; uchar pad[0xf]; W7X5_1edS* f10; };
struct W7X5_1edP { uchar pad[0x10]; W7X5_1edS* f10; };
extern uchar* w7x5_ge6a88;
extern int w7x5_355f0(W7X5_1edS* s);
extern int w7x5_2110f(W7X5_1edS* s);

char f_041ed60(W7X5_1edP* p);

extern char w7x5_buf78f0[];
extern char* w7x5_g78ec;
extern char* w7x5_4f615(char* dst, char* base, int a, int z);

void f_0475e6c(int a);

struct W7X5_91d {
    uchar pad[0x10]; int f10; uchar pad2[8]; int f1c; uchar pad3[8]; int f28;
    uchar pad4[0x3c]; int f68; uchar pad5[0xbc]; int f128;
    int m_8ff28(int one);
    int m_8fe6e(int a, int b);
    int m_0491d8e(int* out);
};

int W7X5_91d::m_0491d8e(int* out);

extern char w7x5_tcb8aa[];
extern uchar* w7x5_gee938;
extern char w7x5_gee998;
extern void w7x5_0bf94(int one, int code);

void f_04bb0f2(short x);

extern int* w7x5_g7390;
extern int w7x5_3db52(int c);
extern int w7x5_1c980(int f14, int x, int c);
struct W7X5_3e1 { uchar pad[0x14]; int f14; };

ushort f_043e1ab(int kind, W7X5_3e1* b, ushort* c);

struct W7X5_L4 { W7X5_L4* next; int f4; };
extern W7X5_L4* w7x5_ge6a90;
extern W7X5_L4* w7x5_ge6aa4;
extern W7X5_L4* w7x5_ge6aac;
extern int w7x5_ge69d0;
extern void w7x5_15bce(int c, int f4);
extern void w7x5_18108(int f4);
struct W7X5_Ccd0 { void m_0888a(); };
extern W7X5_Ccd0 w7x5_gccd0;

void f_0440b9a();

struct W7X5_BufA {
    uchar* cur; uint avail;
    void m_0101d(uint n);
};
extern W7X5_BufA w7x5_ge2de0;
struct W7X5_Seg32 { uchar* cur; uchar* end; uchar pad[0x18]; void fn_10406c22(); };
extern W7X5_Seg32 w7x5_segs[];

void* f_04af923(uint n, int idx);

extern W7X5_Seg w7x5_gccb0;
struct W7X5_957N { int f0; int f4; int f8; };
struct W7X5_957 {
    uchar pad[0x14]; int f14;
    int m_9396a(int a);
    W7X5_957N* m_04957f1(int a);
};

W7X5_957N* W7X5_957::m_04957f1(int a);

struct W7X5_3d3 { uchar b0; uchar b1; uchar b2; uchar pad[0xd]; W7X5_3d3* f10; W7X5_3d3* f14; uchar pad2[0x18]; W7X5_3d3* f30; };

W7X5_3d3* f_043d30a(W7X5_3d3* p);

extern void* w7x5_0ceed(uint n);
extern ushort* w7x5_9c94a(ushort* s);

ushort** f_049f44c(ushort** src, int n, int m);
