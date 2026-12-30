// 0x1046cd3d MATCH flags=/Gy /O2 /Oy /G5 size=75
#include <string.h>
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct X3_09dA { uchar pad[8]; uchar b8; };
struct X3_09d {
    int f0; X3_09dA* f4;
    void m_2a152(int a);
    void run(int a);
};
extern int x3_ge5bc0;

void X3_09d::run(int a);

struct X3_6d9B { uchar b0, b1, b2; };
struct X3_6d9N { X3_6d9N* f0; int f4; X3_6d9B* f8; };
extern uchar fn_10419483(uchar a, uchar b);

uchar x3_6d9c2(X3_6d9N* p) {
    uchar r = (uchar)(p->f8->b2 & 3);
    X3_6d9N* cur = p->f0;
    while (cur->f0 && (cur->f0->f8->b0 & 0x1f) == 0xf) {
        r = fn_10419483(r, (uchar)(cur->f8->b2 & 3));
        cur = cur->f0;
    }
    return r;
}

struct X3_Arr { ushort count; ushort pad; int f4; void** items; };
extern void x3_31250(void* a, int b, void* c);

void x3_52d35(X3_Arr* a, X3_Arr* b, int c);

struct X3_B0eA { X3_Arr* f8; int f0c; X3_Arr* f10; };
struct X3_B0eE { uchar pad[0x14]; X3_Arr* f14; };
struct X3_B0eP { uchar pad[0x28]; X3_B0eA* f28; };
extern void* x3_23e47(void* a, X3_B0eP* b);

void* x3_b0e04(X3_B0eP* p);

struct X3_832T { uchar b0, b1; uchar pad[0xe]; int f10; };
struct X3_832P { uchar pad[0x14]; int f14; };
struct X3_832 {
    int f0; X3_832P* f4; int f8, f0c;
    X3_832T* f10; X3_832T* f14; int f18; X3_832T* f1c; int f20; uchar b24;
    void m_433de();
    void update();
};

void X3_832::update();

struct X3_11eN { uchar pad[0x1c]; X3_11eN* next; X3_11eN* prev; uchar pad2[0x18]; uchar b3c; };
extern void x3_35db9(X3_11eN* n, int b);
struct X3_11e {
    uchar pad[0xc]; int f0c; uchar pad2[8]; X3_11eN* head;
    bool remove(X3_11eN* n, int b);
};

bool X3_11e::remove(X3_11eN* n, int b);

struct X3_A82S { uchar pad[0x39]; uchar b39; };
struct X3_A82N { X3_A82S* sym; uchar pad[0x18]; X3_A82N* next; uchar pad2[0x1c]; uchar b3c; };
struct X3_A82 {
    uchar pad[0x18]; X3_A82N* head;
    bool m_11ed2(X3_A82N* n, int zero);
    X3_A82N* find();
};

X3_A82N* X3_A82::find();

extern "C" __declspec(dllimport) uint __cdecl x3_hashStr(const char* s, uint len, uint seed);
struct X3_91f {
    uchar pad[0x138];
    uint* bits;
    uint words;
    int contains(const char* s);
};

int X3_91f::contains(const char* s);

struct X3_Vt54 {
    virtual void v0()=0; virtual void v1()=0; virtual void v2()=0; virtual void v3()=0;
    virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0;
    virtual void v8()=0; virtual void v9()=0; virtual void v10()=0; virtual void v11()=0;
    virtual void v12()=0; virtual void v13()=0; virtual void v14()=0; virtual void v15()=0;
    virtual void v16()=0; virtual void v17()=0; virtual void v18()=0; virtual void v19()=0;
    virtual void v20()=0; virtual void v21()=0; virtual void v22()=0; virtual void v23()=0;
    virtual void v24()=0; virtual void v25()=0;
    virtual int* v68(int* out, int k) = 0;
};
extern X3_Vt54* x3_gd73e0;
struct X3_A0 { int f0, f4; };
struct X3_A4 { int k; uchar flag; };
struct X3_Src { X3_A0* f0; X3_A4* f4; };
struct X3_Dst { uchar b0, b1, b2, b3; int f4, f8, f0c; X3_A0* f10; ushort w14; };

void x3_2a980(X3_Dst* dst, X3_Src* src);

struct X3_5f6N { uint next; uint val; };
struct X3_5f6S { uchar pad[0x3e8]; uint f3e8; X3_5f6N* f3ec; };
extern X3_5f6S* x3_gd7b60;
extern X3_5f6N* x3_gd7b64;
extern void x3_0bf94(int sev, int code);

void x3_5f643();

struct X3_5c9 { uchar pad[0x28]; int* f28; };
extern int x3_gd7228;
extern X3_5c9* x3_gd721c;
extern "C" __declspec(dllimport) int __cdecl x3_close(int fd);

int x3_5c997();

struct X3_Seg {
    uchar* cur; uchar* end; uchar pad[0x18];
    void m_grow();
};
extern X3_Seg x3_gecc10[];

uchar* x3_215f5(uint sz, int idx);

struct X3_T16 { ushort w0; ushort w2; int f4, f8, f0c; };
struct X3_843C { uchar pad[0x18]; short w18; };
struct X3_843B { X3_843C* f8; };
struct X3_843A { X3_843B** f14; };
struct X3_843 { uchar b0, b1, b2, b3; };
extern int x3_gd75c0[];
extern void x3_0112e(X3_T16* p);

void x3_843d7(X3_843* self, X3_843A* a);

struct X3_8b6 {
    uchar* ptr; uint rem;
    bool m_grow();
    void fill(uchar ch, uint n);
};

void X3_8b6::fill(uchar ch, uint n);

struct X3_8b62 {
    uchar* ptr; uint rem;
    bool m_grow();
    void write(const void* src, uint n);
};

void X3_8b62::write(const void* src, uint n);
