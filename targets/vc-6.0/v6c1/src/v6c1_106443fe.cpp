// 0x106443fe MATCH flags=/Gy /O2 /Oy /G5 size=112
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern ushort w7c2_g2a28;
extern int w7c2_g2a28i;
extern int w7c2_g4f54;
struct W7C2_I20 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void m20() = 0;
};
struct W7C2_P20 { W7C2_I20* f0; };
extern W7C2_P20* w7c2_g24f8;
extern int w7c2_gf8d8;
extern char w7c2_g2bc2;
extern char w7c2_g2f09;
extern ushort* w7c2_gcc6c;
extern int w7c2_g2a10;
extern int w7c2_g2a0c;
extern void w7c2_308f0(int len, ushort* rec);

void f_6392c5();

extern int w7c2_26df9(int a, int* p);
extern void w7c2_26e20(int* p, int a);
extern int w7c2_4f8ad(int a, int* p);
extern void w7c2_4f8d4(int* p, int a);

int f_64f710(int a, int b);

struct W7C2_25f { ushort w0; uchar pad[2]; int f4; int f8; int f0c; };
extern int w7c2_25fdb(W7C2_25f* p);
extern int w7c2_25888(int x);
extern int w7c2_26703(W7C2_25f* p, int x);
extern int w7c2_2674d(W7C2_25f* p, int x);
extern int w7c2_26229(W7C2_25f* p, int x);

void f_625f7d(W7C2_25f* p);

extern int w7c2_gf8a4;
extern int w7c2_gf8c8;
extern char w7c2_gf8cc;
struct W7C2_I10 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual int m10(uchar* beg, int sz) = 0;
};
struct W7C2_460 {
    uchar* beg;
    uchar* end;
    uchar pad[0x10];
    char b18;
    uchar pad2[0x10b];
    W7C2_I10* f124;
    void m_45e6c();
    void m_64600d();
};

void W7C2_460::m_64600d();

extern char w7c2_sztab[];
extern int w7c2_0273e();
struct W7C2_0eeObj {
    uchar b0;
    uchar b1;
    uchar pad[2];
    W7C2_0eeObj* f4;
    uchar* f8;
    int m_60ee6c(uint n);
};

int W7C2_0eeObj::m_60ee6c(uint n);

struct W7C2_Seg {
    uchar* cur;
    uchar* end;
    uchar pad[0x18];
    void grow();
    void* alloc(int n) {
        uchar* r = cur;
        cur += n;
        if (cur > end)
            grow();
        return r;
    }
};
struct W7C2_Mark {
    char fn_1064bb18(void* p);
};
extern W7C2_Mark g_1066d9cc;
struct W7C2_Arr { ushort n; ushort cap; int f4; void** items; };

void f_645a1c(W7C2_Arr* a, void (*fn)(void*));

struct W7C2_L5 { void* f0; void* f4; struct W7C2_L5* next; };

void fn_1064446e(W7C2_L5* n, void (*fn1)(void*), void (*fn2)(void*), char m1, char m2);

struct W7C2_H5 { uchar pad[0xc]; ushort cnt; uchar flags; uchar pad2; W7C2_L5** buckets; };

void f_645a7e(W7C2_H5* h, void (*fn1)(void*), void (*fn2)(void*)) {
    if (!h) return;
    g_1066d9cc.fn_1064bb18(&h->buckets);
    for (uint i = 0; i < h->cnt; i++) {
        g_1066d9cc.fn_1064bb18(&h->buckets[i]);
        fn_1064446e(h->buckets[i], fn1, fn2, h->flags & 1, (h->flags >> 1) & 1);
    }
}

extern int w7c2_g409c;
struct W7C2_Hdr4 {
    ushort w0;
    ushort w2;
    int f4;
    void m_12c33(int c);
    void m_644573(ushort a, ushort b, int c);
};
extern W7C2_Seg w7c2_g413c;
extern int w7c2_g515c;
extern void (__stdcall *w7c2_fn31ec)(int, int, uchar*, int);

void W7C2_Hdr4::m_644573(ushort a, ushort b, int c);

extern int w7c2_g2a14;
extern int w7c2_1ffb7(ushort* rec, int three, int val);
extern void w7c2_25512(int code, ushort* rec);

void f_6308f0(uint len, ushort* rec);

extern int w7c2_25d44(int z);
extern int w7c2_25681(uchar* dst, int a);

void f_630856(int a);

struct W7C2_2cc { W7C2_2cc* next; int f4; W7C2_2cc* f8; };
struct W7C2_2ccH { W7C2_2cc* list1; W7C2_2cc* list2; };
extern W7C2_2ccH* w7c2_g2408;

void f_62cce1();

struct W7C2_0c7T { int a, b, c; void init(int x); };
extern void* w7c2_vt53438;
struct W7C2_0c7 {
    void* vt;
    int f4;
    int f8;
    int f0c[3];
    int f18[3];
    int f24[3];
    int f30;
    uint bf34 : 1;
    uint rest : 7;
    W7C2_0c7* m_60c707(int a, char flag);
};

W7C2_0c7* W7C2_0c7::m_60c707(int a, char flag);

struct W7C2_4b6 { W7C2_4b6* f0; W7C2_4b6* f4; };
struct W7C2_Sym { uchar b0; uchar pad[7]; int f8; uchar pad2[0x20]; W7C2_4b6* f2c; W7C2_4b6* f30; };
struct W7C2_SymH { uchar pad[0x14]; W7C2_4b6* f14; };
extern W7C2_4b6* w7c2_gd140;
extern void w7c2_210f5(W7C2_4b6* p);
extern void w7c2_11c1a(int* p);
extern void w7c2_4b60e(W7C2_4b6* p);

void f_64b64c();

struct W7C2_4c2 {
    uchar pad[0x10];
    struct { uchar pad[0x10]; int name; }* f10;
    int f14;
    int f18;
    int f1c;
    void m_64c243(int h);
};
extern int (__stdcall *w7c2_SetFilePointer)(int, int, int, int);
extern int w7c2_gd2ed4;
extern void w7c2_43bc0(int a, int b, int c);
extern void (__stdcall *w7c2_WriteFile)(int, int, int, int*, int);

void W7C2_4c2::m_64c243(int h);

struct W7C2_4c3 {
    uchar pad[0xc];
    int f0c;
    struct { uchar pad[0x10]; int name; }* f10;
    int f14;
    void m_64c243(int h);
    void m_64c3e0(int h);
};
extern int (__stdcall *w7c2_GetFileSize)(int, int*);
extern int w7c2_g312c;
extern void w7c2_43c19(int c);

void W7C2_4c3::m_64c3e0(int h);

struct W7C2_4c4 {
    uchar pad[8];
    int f8;
    int f0c;
    int f10; int f14; int f18; int f1c; int f20; int f24; int f28;
    int f2c; int f30; int f34; int f38; int f3c;
    int m_4b8c4();
    void m_64c243(int h);
    void m_64c45b(int h);
};
extern "C" __declspec(dllimport) void __stdcall w7c2_WriteFile4(int, int, int, int*);

void W7C2_4c4::m_64c45b(int h);

extern char w7c2_s5fbf8[];
extern char w7c2_s533f0[];
extern int w7c2_1d381(char* dst, const char* fmt, int sz, int v);
extern char* w7c2_36515(char* dst, void* p);

char* f_636401(char* dst, uchar* s);

struct W7C2_326 {
    uchar pad[0x14];
    uchar* f14;
    void m_07684();
};
struct W7C2_326P { W7C2_326* f0; };
struct W7C2_326H { W7C2_326P* m_075b3(int a); };
extern W7C2_326H* w7c2_g24f8_2;
extern char w7c2_g2b79;
extern void w7c2_43ad9(int code, int a);

W7C2_326* f_632627(int a);

extern int w7c2_g2220;
extern int w7c2_g23bc;
extern int w7c2_g2b48;
extern ushort w7c2_g2b48w[];
extern ushort w7c2_gcf94;
struct W7C2_Ic4 {
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
    virtual void v18() = 0; virtual void v19() = 0; virtual void v1a() = 0; virtual void v1b() = 0;
    virtual void v1c() = 0; virtual void v1d() = 0; virtual void v1e() = 0; virtual void v1f() = 0;
    virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
    virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
    virtual void v28() = 0; virtual void v29() = 0; virtual void v2a() = 0; virtual void v2b() = 0;
    virtual void v2c() = 0; virtual void v2d() = 0; virtual void v2e() = 0; virtual void v2f() = 0;
    virtual void v30() = 0;
    virtual int mc4(ushort a, int line) = 0;
};
extern W7C2_Ic4* w7c2_gd1d4;
extern char w7c2_s5fb48[];
extern void w7c2_43c65(int code, const char* file, int line);
struct W7C2_2b3c { void m_02b0a(int x); };
extern W7C2_2b3c w7c2_g2b3c;

void f_633068();

extern void* w7c2_17355(int sz);
extern int* w7c2_g2388;
extern int* w7c2_g0530;
extern void w7c2_43c65_2(int code, int arg);

int* f_630ecb();
