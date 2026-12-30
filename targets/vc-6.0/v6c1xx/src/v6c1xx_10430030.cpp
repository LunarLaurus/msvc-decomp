// 0x10430030 MATCH flags=/Gy /O2 /Oy /G5 /Ow size=107
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;
inline void* operator new(uint, void* p);
extern void operator delete(void*);

struct W8XT2_Seg {
    uchar* cur;
    uchar* end;
    uchar pad[0x18];
    void m_grow();
    uchar* alloc(uint n) {
        uchar* r = cur;
        cur += n;
        if (cur > end) m_grow();
        return r;
    }
};

struct W8XT2_60N { int fd; uchar pad[0x24]; W8XT2_60N* next; };
extern int w8xt2_60cnt;
extern W8XT2_60N* w8xt2_60head;
extern "C" __declspec(dllimport) int __cdecl w8xt2_60close(int fd);

int w8xt2_g60_pop();

struct W8XT2_T16 { ushort w0; ushort w2; int f4; int f8; int f0c; };
extern int w8xt2_0112e(W8XT2_T16* p);

int w8xt2_g61_mk(const W8XT2_T16* src, int flag);

struct W8XT2_62T {
    uchar b0;
    uchar b1;
    uchar b2;
    uchar b3;
    int f4;
    void* f8;
};
extern uchar w8xt2_62flag;
struct W8XT2_62O { void m_62a(); };
extern void* w8xt2_62b(void* p, int z);

void* w8xt2_g62_unwrap(W8XT2_62T* t);

struct W8XT2_MarkGC { uchar m_mark(void* p); };
extern W8XT2_MarkGC w8xt2_gc;
struct W8XT2_63N { W8XT2_63N* next; int f4; int f8; };
extern W8XT2_63N* w8xt2_63head;
extern inline void w8xt2_63helper(W8XT2_63N* n);

void w8xt2_g63_walk();

struct W8XT2_64Arg { int f0; int f4; int f8; };
extern W8XT2_Seg w8xt2_64seg;
struct W8XT2_64Obj {
    uchar pad[0x4c];
    W8XT2_64Obj* m_64init(W8XT2_64Arg* a, int b);
};

W8XT2_64Obj* w8xt2_g64_make(W8XT2_64Arg* a, int b);

struct W8XT2_65E { ushort a0; ushort a2; ushort b4; ushort b6; int c8; };
struct W8XT2_65S {
    uchar pad[0x11c];
    W8XT2_65E* arr;
    uint cnt;
    int w8xt2_g65_reset();
};

int W8XT2_65S::w8xt2_g65_reset();

struct W8XT2_66L { void m_markAll(); };
struct W8XT2_66N { int f0; int f4; void* f8; W8XT2_66L* fc; uchar pad[0x18]; int f28; };
extern W8XT2_66N* w8xt2_66head;
extern void w8xt2_66fn(W8XT2_66N* p);

void w8xt2_g66_mark();

extern int w8xt2_68a(int tok);
extern int w8xt2_68b();
extern int w8xt2_68c();

int w8xt2_g68_parse(uchar k);

extern uint w8xt2_71flags;
extern uchar* w8xt2_71cur;
extern int w8xt2_71cnt;
extern void w8xt2_71refill();

void w8xt2_g71_skip();

struct W8XT2_72S {
    ushort w0;
    ushort bits;
    int f4;
    int f8;
    int f0c;
    void w8xt2_g72_set(int v);
};

void W8XT2_72S::w8xt2_g72_set(int v);

struct W8XT2_73B {
    uchar* ptr;
    uint rem;
    uchar m_73grow();
    void w8xt2_g73_write(const void* src, uint len);
};

void W8XT2_73B::w8xt2_g73_write(const void* src, uint len);

struct W8XT2_75Q { uint lo; uint hi; };
extern int w8xt2_75g_a4, w8xt2_75g_a8, w8xt2_75g_ac, w8xt2_75g_b0, w8xt2_75g_mode;

int w8xt2_g75_ty(const W8XT2_75Q* q);

struct W8XT2_76M { uchar m_76find(void* k, int* out, int* dummy); };
struct W8XT2_76S {
    uchar pad[0x14];
    W8XT2_76M* map;
    uchar m_76ensure();
    uchar w8xt2_g76_get(void* k, int* out);
};

uchar W8XT2_76S::w8xt2_g76_get(void* k, int* out);

struct W8XT2_77R { uchar b0; uchar pad[0x23]; uchar b24; uchar pad2[3]; ushort w28; ushort w2a; };
struct W8XT2_77E { ushort w0; uchar pad[6]; ushort w8; uchar pad2[2]; };
extern W8XT2_77E w8xt2_77tbl[];

void w8xt2_g77_init(W8XT2_77R* r, int idx);

extern "C" __declspec(dllimport) int __stdcall w8xt2_78write(int fd, void* buf, int n, int* out);
struct W8XT2_78S {
    uchar pad[8]; int mode; int state; int f10; int f14; int f18; int f1c; int f20; int f24; int f28;
    uchar pad2[0x10]; int f3c;
    int m_78take();
    void m_78flush(int v);
    void w8xt2_g78_put(int v);
};

void W8XT2_78S::w8xt2_g78_put(int v);

struct W8XT2_79L { ushort cnt; ushort pad; int f4; void** items; };
extern void* w8xt2_79new(int cnt, void* ctx);
extern void w8xt2_79add(void* lst, void* item);

void* w8xt2_g79_map(W8XT2_79L* src, void* ctx, void* (*fn)(void*, void*));

extern int w8xt2_81a8(void* p, int* out);
extern int w8xt2_81b8(int* out, void* p);
extern int w8xt2_81a(void* p, int* out);
extern int w8xt2_81b(int* out, void* p);

int w8xt2_g81_read(void* p, int sz);

struct W8XT2_82B {
    W8XT2_82B();
    void m_82init(uint bits, void* seg);
};
extern W8XT2_Seg w8xt2_82seg;
extern W8XT2_82B* w8xt2_82alloc(uint sz, uchar kind, W8XT2_Seg* seg);
struct W8XT2_82S {
    uchar pad[0x1c]; uint f1c; uchar pad2[0x1c]; W8XT2_82B* f3c;
    void m_82recomp();
    void w8xt2_g82_set(void* seg);
};

void W8XT2_82S::w8xt2_g82_set(void* seg);

extern "C" __declspec(dllimport) uint __cdecl w8xt2_84hash(const char* s, uint len, uint seed);
struct W8XT2_84S {
    uchar pad[0x138];
    uint* words;
    uint nwords;
    int w8xt2_g84_has(const char* s);
};

int W8XT2_84S::w8xt2_g84_has(const char* s);

struct W8XT2_85S {
    uchar pad[0x10]; int f10; uchar pad2[8]; int f1c; uchar pad3[8]; int f28;
    uchar pad4[0x3c]; int f68; uchar pad5[0xbc]; int f128;
    int m_85a(int a);
    int m_85b(int a, int b);
    int w8xt2_g85_run(int* out);
};

int W8XT2_85S::w8xt2_g85_run(int* out);

extern int w8xt2_87a, w8xt2_87b, w8xt2_87c;
extern uchar w8xt2_87d;
extern void w8xt2_87err();
struct W8XT2_87V {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual int m10(uchar* a, uint n) = 0;
};
struct W8XT2_87S {
    uchar* beg; uchar* end; uchar pad[0x10]; uchar flag; uchar pad2[0x10b]; W8XT2_87V* vt;
    void w8xt2_g87_flush();
};

void W8XT2_87S::w8xt2_g87_flush();

extern uchar w8xt2_89tbl[];
struct W8XT2_89O { int f0; uchar b4; uchar b5; };
extern W8XT2_89O* w8xt2_89g;
extern uchar w8xt2_89flag;
extern void w8xt2_89err(int sev, int code);

void w8xt2_g89_set(short k);

extern uint w8xt2_90flags;
extern int w8xt2_90line;
struct W8XT2_90T {
    void m_90a(int** p, int line);
    void m_90b(int a, int b, int* c);
    void m_90c();
};
extern W8XT2_90T w8xt2_90obj;

void w8xt2_g90_emit(int code);

extern int w8xt2_92cnt;
extern char* w8xt2_92tbl;

int w8xt2_g92_find(const char* name);

struct W8XT2_94N { W8XT2_94N* next; W8XT2_94N* alt; int f8; };
extern W8XT2_94N* w8xt2_94head;

void w8xt2_g94_walk();

struct W8XT2_95N { W8XT2_95N* next; int val; };
struct W8XT2_95S { uchar pad[0x3e8]; int f3e8; W8XT2_95N* head; };
extern W8XT2_95N* w8xt2_95free;
extern W8XT2_95S* w8xt2_95obj;
extern W8XT2_Seg w8xt2_95seg;
extern inline W8XT2_95N* w8xt2_95alloc();

void w8xt2_g95_push();

struct fn_1043009b { int a, b, c; fn_1043009b() {} fn_1043009b(int x); };
struct g_104bc55c {
    virtual void v0();
    int f4; int f8; fn_1043009b s0; fn_1043009b s1; fn_1043009b s2; int f30; uchar b34;
    g_104bc55c(int x, uchar flag);
};
extern int g_104d4700;

g_104bc55c::g_104bc55c(int x, uchar flag) : f4(g_104d4700), f8(g_104d4700), s0(x), f30(x) {
    s1 = s0;
    s2 = s0;
    b34 = (uchar)((b34 & ~1) | (flag & 1));
}

extern uchar w8xt2_97crcFlag;
extern uint w8xt2_97crc;
extern uint w8xt2_97pos;
extern uint __stdcall w8xt2_97crc16(uchar* buf, uint len, uint crc);
extern void w8xt2_97write(int kind, ushort* buf);

void w8xt2_g97_emit(uint len, ushort* buf);

struct W8XT2_99T { uchar b0; uchar b1; uchar pad[0xe]; W8XT2_99T* sub; };

uchar w8xt2_g99_eq(W8XT2_99T* a, W8XT2_99T* b);

struct W8XT2_100S { uchar* m_100peek(); };
extern W8XT2_100S w8xt2_100s;
struct W8XT2_100V { virtual void v0() = 0; virtual void v1() = 0; virtual void v2(uchar* p) = 0; };
struct W8XT2_100P { W8XT2_100V* vt; };
struct W8XT2_100H { W8XT2_100P* p; };
extern W8XT2_100H w8xt2_100h;

int w8xt2_g100_parse(uchar k);

struct W8XT2_101V {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual int m10(int a, uchar b, uchar* beg, uint n, int c) = 0;
};
struct W8XT2_101P { W8XT2_101V* vt; };
extern W8XT2_101P* w8xt2_101p;
struct W8XT2_101S {
    uchar* beg; uchar* end; uchar pad[0x10]; uchar flag; uchar pad2[0x10f]; uchar b128;
    void w8xt2_g101_flush(int a, int c);
};

void W8XT2_101S::w8xt2_g101_flush(int a, int c);

struct W8XT2_102O {
    void* p;
    uchar pad[0x44];
    ~W8XT2_102O() { if (p) delete p; }
};
extern void w8xt2_102dummy(W8XT2_102O* x);

void w8xt2_g102_del(W8XT2_102O* p);

void w8xt2_g103_pop();

extern void* w8xt2_104g1;
extern void* w8xt2_104g2;
extern int w8xt2_104off;
extern int w8xt2_104tot;
extern void* w8xt2_104a(void* a, int* out, void* b, int one);
extern void* w8xt2_104b(void* a);
extern void* w8xt2_104c(void* a);
extern void* w8xt2_104d(int z, void* a, int one);
extern void w8xt2_104e(int code, void* a);

void w8xt2_g104_emit();
