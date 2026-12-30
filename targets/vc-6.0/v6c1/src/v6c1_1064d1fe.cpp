// 0x1064d1fe MATCH flags=/Gy /O2 /Oy /G5 size=98
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

struct W7C1_Sub { void m(int x); };
struct W7C1_8247 {
    uchar pad0[4];
    W7C1_Sub sub;
    uchar pad1[0xb];
    int f10;
    void m_485a5(int a, int b);
    void m_648247(int* out);
    void m_60406a(int x);
};

void W7C1_8247::m_648247(int* out);

void W7C1_8247::m_60406a(int x);

struct W7C1_O4 { void* f0; int f4; };
extern void w7c1_8010(void* a, W7C1_O4* b, int c, int d);

void f_6131ea(void* a, W7C1_O4* b, int c);

extern uint w7c1_4d307(int x);
struct W7C1_4d38f {
    W7C1_O4* f0;
    int f4;
    uint lo : 3;
    uint hi : 29;
    uint m_64d38f();
};

uint W7C1_4d38f::m_64d38f();

struct W7C1_O8 { int f0; int f4; int f8; };
extern W7C1_O8* w7c1_g29b8;
extern ushort w7c1_g2f58;
extern int w7c1_226de(W7C1_O8* p);

void f_64f5e7();

extern void w7c1_43c19(int code);
struct W7C1_4e78d {
    uchar pad[0x14];
    int f14;
    char m_4e6e0();
    char m_4ee46(int a, int* pb, int four);
    void m_64e78d(int a, int b);
};

void W7C1_4e78d::m_64e78d(int a, int b);

extern int w7c1_g31a8;
extern int w7c1_g31ac;
extern int w7c1_gef1c;
extern void w7c1_214fd(int* p);

void f_6214c8();

struct W7C1_VI { virtual void m0() = 0; };
struct W7C1_LN { W7C1_VI* item; W7C1_LN* next; };
struct W7C1_443c2 {
    uchar pad[0x1c];
    W7C1_LN* head;
    void m_4434c();
    void m_6443c2();
};

void W7C1_443c2::m_6443c2();

extern char w7c1_g2ef0;
extern int w7c1_g2eec;
extern int w7c1_gf90c;
extern char w7c1_str0810[];
extern int w7c1_2d6c3(int x);
extern void w7c1_35ce1(int x);

void f_646277();

struct W7C1_44d12 {
    uchar* cur;
    uint avail;
    char m_44476();
    void m_644d12(uchar ch, uint n);
};

void W7C1_44d12::m_644d12(uchar ch, uint n);

struct W7C1_Evt24 { uchar b[0x18]; };
extern W7C1_Evt24 w7c1_evtInit;
extern int w7c1_23377(int a);
extern void w7c1_22e07(W7C1_Evt24* e);

void __stdcall f_633137(int a);

struct W7C1_4b6 { W7C1_4b6* f0; W7C1_4b6* f4; };
extern char w7c1_gd13d;
extern char w7c1_4b5ee(W7C1_4b6* s);
extern void w7c1_4b5ac(W7C1_4b6* s);

void f_64b60e(W7C1_4b6* p);

extern char w7c1_sztab[];
extern void w7c1_06f8c(int one, int code);

int f_6387cc(ushort a, ushort b);

extern void w7c1_17e8d();
extern void w7c1_17f71();
struct W7C1_SDesc {
    uchar pad[0xc];
    uchar flags;
    uchar pad2[7];
};
struct W7C1_Seg {
    uchar pad[0x20];
    char m_17ec3(W7C1_SDesc* d, int z);
    void m_4d1d2();
    void m_21401();
};
extern W7C1_SDesc w7c1_sdescs[];
extern W7C1_Seg w7c1_segs[];

void f_617e4b();

extern void* w7c1_g402c;
extern void (__stdcall *w7c1_free2c)(void*);

void f_64d1f0();

struct W7C1_St { int f0; uchar f4; uchar f5; uchar pad[0x12]; };
extern int w7c1_g2f38;
extern W7C1_St w7c1_sts[];
extern void w7c1_0dd9b(int sz, int z);

void f_60fb28();

extern W7C1_O4* w7c1_gf96c;
extern int w7c1_121b6(int a, int z);
extern void w7c1_1236e(int c, int x);
extern void w7c1_1dba6(W7C1_O4** pp, int two);

void f_6277e8(int a);

struct W7C1_37b { uchar b0; uchar b1; uchar b2; uchar pad[5]; W7C1_37b* f8; };
extern char w7c1_gf8cc;
extern void w7c1_43ad9(int code, W7C1_37b* p);

void f_637be1(W7C1_37b* p);

struct W7C1_326 {
    uchar pad[2];
    uchar b2;
    uchar pad2[5];
    void* f8;
    void m_07684();
};
extern char w7c1_g2b79;
extern void* w7c1_111a2(void* s, int z);

void* f_6326a4(W7C1_326* p);

extern char w7c1_s728[];
extern char w7c1_s71c[];
extern char w7c1_s710[];
extern void w7c1_3e1b9(void* dst, const char* s);

void* f_63e7a8(void* dst, uint f);

struct W7C1_438 {
    uchar pad[0x24];
    uint lo : 3;
    uint hi : 29;
    void m_07684();
};
extern char w7c1_s2a3d[];
extern int w7c1_09d24(const char* s);
extern W7C1_438* w7c1_357b9(int x, int z);

void f_6438db();

extern uchar* w7c1_gcc68;
extern int w7c1_0273e();
extern int w7c1_26124(uchar* dst, int x, int z);
extern void w7c1_26167(int n);

void f_626703(int a, int b);

struct W7C1_3ec { ushort w0; ushort w2; int f4; int f8; };
extern char w7c1_g2b5c;
extern void* w7c1_3e189(void* dst, char ch);
extern void* w7c1_3e51c(void* dst, void* fn, ushort w, int f8, W7C1_3ec* p);

void* f_63ec90(void* dst, W7C1_3ec* p);

extern char w7c1_g2f06;
extern void w7c1_46582();
extern int w7c1_g316c;
extern int w7c1_g3174;
extern int w7c1_g3178;
extern int w7c1_g0320;
struct W7C1_Tab {
    void m_4616d(int a, int b);
};
extern W7C1_Tab w7c1_t1;
extern W7C1_Tab w7c1_t2;
extern W7C1_Tab w7c1_t3;
extern char w7c1_g355c;

void f_646a2a(char flag);

struct W7C1_4e8 {
    W7C1_4e8* fn_1064d260();
    char fn_1064d2bb();
    void fn_1064d270();
};
struct W7C1_I2c {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void va() = 0;
    virtual int m2c(int a, W7C1_4e8* p) = 0;
};
extern void* fn_10617c56(int sz);
extern void fn_106179dd(void* p);

char f_64e81e(W7C1_I2c* o, int a, W7C1_4e8** out) {
    W7C1_4e8* p = (W7C1_4e8*)fn_10617c56(0x10);
    if (p) {
        p = p->fn_1064d260();
        if (p) {
            if (o->m2c(a, p) && p->fn_1064d2bb()) {
                *out = p;
                return 1;
            }
            p->fn_1064d270();
            fn_106179dd(p);
        }
    }
    *out = 0;
    return 0;
}

extern int w7c1_g2a28;
extern int w7c1_g4f54;
struct W7C1_Err {
    void m_1ec65(int line);
    void m_43f16(int base, int rem, int** p);
    void m_1ec95();
};
extern W7C1_Err w7c1_errObj;

void f_643e63(int code);

extern char w7c1_bd3a[];
extern uchar* w7c1_g50e4;
extern char w7c1_g5144;

void f_6504e4(short x);

extern int w7c1_g23c8;
extern void w7c1_11abe_p(int p);
struct W7C1_I58 {
    int f4;
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0;
    virtual void m58() = 0;
};
extern W7C1_I58* w7c1_g23c8p;
extern int w7c1_g23cc;
extern void* w7c1_vt54a5c;
extern void (__stdcall *w7c1_fn311c)(int);

void f_632cd1();

extern int w7c1_g2a28_2;
extern int w7c1_gf81c;
extern int w7c1_g2b38;
extern int w7c1_gf8c8;
extern char w7c1_g23d4;
extern char w7c1_1a860();
extern void w7c1_1cade();

char f_61a7ee();
