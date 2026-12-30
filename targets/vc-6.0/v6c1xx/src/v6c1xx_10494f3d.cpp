// 0x10494f3d MATCH flags=/Gy /O2 /Oy /G5 size=128
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

struct W7X7_Mark { void m_96a49(void* p); };
extern W7X7_Mark w7x7_gcbc8;

struct W7X7_L5 { void* f0; void* f4; struct W7X7_L5* next; };

void f_048ccba(W7X7_L5* n, void (*fn1)(void*), void (*fn2)(void*), char m1, char m2);

struct W7X7_H5 { uchar pad[0xc]; ushort cnt; uchar flags; uchar pad2; W7X7_L5** buckets; };

void f_048cc4a(W7X7_H5* h, void (*fn1)(void*), void (*fn2)(void*));

struct W7X7_MNode { W7X7_MNode* f0; W7X7_MNode* f4; int f8; };

void f_048c05a(W7X7_MNode* n);

struct W7X7_TabE { int a; int b; int c; int d; char flag; uchar pad[3]; };
extern int w7x7_g7410[];
extern int w7x7_g7b84[];
extern void w7x7_5e529();
extern char w7x7_g8850;
extern W7X7_TabE w7x7_g8854[];
struct W7X7_Mark2 { void m_96aab(void* p); };
extern W7X7_Mark2 w7x7_gcbc8_2;

void f_048cd5c();

extern int w7x7_g73b8;
extern int w7x7_g80c0;
struct W7X7_Err { void m_33f0e(int line); void m_8a791(int base, int rem, int** p); void m_33f3b(); };
extern W7X7_Err w7x7_gba70;
extern int w7x7_ga710;
extern int w7x7_ge69fc;
struct W7X7_I44 {
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0;
    virtual int m44() = 0;
};
extern W7X7_I44* w7x7_ge2e70;
extern char w7x7_s154c[];
extern void w7x7_8a318(int c, ...);

void f_048a1b6(int code);

extern int w7x7_g83b8;
extern void w7x7_86f4c();
extern "C" __declspec(dllimport) int __stdcall w7x7_SetFilePointer(int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall w7x7_ReadFile(int, int, int, int*, int);
extern int w7x7_gba68;
extern void w7x7_8a273(int c, int line, const char* name);
struct W7X7_960 {
    uchar pad[0x10];
    struct { uchar pad[0x10]; const char* name; }* f10;
    int f14; int f18; int f1c; int f20; int f24; int f28;
    void m_0496013(int h);
};

void W7X7_960::m_0496013(int h);

struct W7X7_Seg32 {
    uchar* cur; uchar* end; uchar pad[0x18];
    void fn_10406c22();
    void* alloc(int n) {
        uchar* r = cur;
        cur += n;
        if (cur > end)
            fn_10406c22();
        return r;
    }
};
extern W7X7_Seg32 w7x7_segs[];
extern int w7x7_g8488;
struct W7X7_T16 { ushort w0; ushort w2; int f4; int f8; int f0c; };
extern int w7x7_0112e(W7X7_T16* p);
struct W7X7_Op { uchar b0; uchar b1; ushort w2; int f4; int f8; int f0c; int f10; int f14; };

W7X7_Op* f_0482ba5(int a, int b);

W7X7_Op* f_0482c11(int a, int b);

W7X7_Op* f_0482c7d(int a, int b);

extern int w7x7_g7bd4;
extern int w7x7_161d8(int a);
extern void w7x7_165df();
extern void w7x7_17021(uchar* p, int z);
extern void w7x7_173dc();
extern uchar* w7x7_ge6a88;
extern char w7x7_ge6945;

void f_044b1df(int a);

extern void w7x7_8a18c(int c, ...);
struct W7X7_792 { uchar pad[5]; uchar b5; uchar pad2[0x20]; uchar b26; uchar pad3[0x13]; uchar b3a; };
extern W7X7_792* w7x7_ge6a88p;
extern void w7x7_15bce(int c, int z);
extern int w7x7_g814c;
extern char w7x7_ge6a98[];
extern void w7x7_3ff9f(char* p, int c);

void f_04792d4();

struct W7X7_baO { int f0; int f4; };
struct W7X7_baT { uchar b0; uchar pad[7]; W7X7_baO* f8; };
extern W7X7_baT* w7x7_g8d18;
extern char* w7x7_bb4b8(const char* s);
extern const char* w7x7_tc5c88[];

void f_04bacf0(int ok);

extern int w7x7_g74a0;
extern char w7x7_g7d76;
extern char w7x7_96faa(uchar* p);
extern void w7x7_1b0df(uchar* p);

int f_0496fe9(uchar* p);

extern int w7x7_g74c8;
extern int w7x7_46e78(ushort w, int g);
extern uchar* w7x7_47edc(int x, int z);
extern int w7x7_01213(int x);
struct W7X7_55dE { int f0; ushort w4; uchar pad[6]; };
extern W7X7_55dE w7x7_t4e8[];

uchar* f_0455d89(int i);

struct W7X7_2d5 { uchar pad[0x26]; uint b2 : 2; uint b4 : 1; uint b8 : 1; };
extern W7X7_2d5* w7x7_2d5ae(int a, int n8, int one, int z);
extern void w7x7_1c5bb(W7X7_2d5* p);
extern int w7x7_b5638(W7X7_2d5* b, W7X7_2d5* s);
extern void w7x7_143f8(int x);

void f_04b5658(int a, W7X7_2d5* b);

struct W7X7_946 {
    uchar pad[8]; uchar b8; uchar pad2[0xb];
    struct { uchar pad[0x14]; ushort* f14; uchar pad2[0x14]; struct { int f0; int f4; }* f2c; }* f14;
    void m_0494644(int a, int* out);
};
extern int w7x7_951f9(int p, int a);

void W7X7_946::m_0494644(int a, int* out);

extern int w7x7_526c1(ushort w);
extern int w7x7_8a169(int code);
extern int w7x7_gc253c;

int f_046dd89(uchar* p);

struct W7X7_Seg1 { uchar* cur; uchar* end; void fn_10406c22(); };
extern W7X7_Seg1 g_104e4570;
extern int fn_104947ec(int x, void* p);
struct W7X7_964S { int f0; int f4; int* f8; };
struct W7X7_964 {
    int f0; int f4; int* f8; uchar pad[0x28]; int f34;
    void m_049641c(W7X7_964S* src, int extra);
};

void W7X7_964::m_049641c(W7X7_964S* src, int extra) {
    f0 = src->f0 + extra;
    uint sz = ((uint)f0 * 4 + 3) & ~3u;
    uchar* r = g_104e4570.cur;
    g_104e4570.cur += sz;
    if (g_104e4570.cur > g_104e4570.end)
        g_104e4570.fn_10406c22();
    f8 = (int*)r;
    for (f34 = 0; f34 < src->f0; f34++)
        f8[f34] = fn_104947ec(src->f8[f34], this);
}

struct W7X7_I010 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual int m10(const char* s, uchar* out) = 0;
};
struct W7X7_I00c {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual const char* m0c(char* buf) = 0;
};
extern W7X7_I00c* w7x7_g87fc;
extern W7X7_I010* w7x7_g8800;
extern int (__cdecl *w7x7_fn248)(W7X7_I00c*, int, W7X7_I010**);
extern char w7x7_s1670[];

void f_048d5a7(W7X7_I00c* a);
