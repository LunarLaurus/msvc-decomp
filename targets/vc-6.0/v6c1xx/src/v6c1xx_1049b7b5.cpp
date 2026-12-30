// 0x1049b7b5 MATCH flags=/Gy /O2 /Oy /G5 size=101
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" unsigned int strlen(const char*);

struct W7X6_7c4 { uchar b0; uchar b1; uchar pad[6]; int f8; };
extern int w7x6_g7630;
extern int w7x6_0c64b(W7X6_7c4* a, int b);
extern void w7x6_01213(int x);

void f_047c417(int a, W7X6_7c4* b);

extern void w7x6_205ad();
extern void w7x6_17ba4();
extern int w7x6_1fe4e(int z);
extern void w7x6_16c0b(int x);
extern void w7x6_15bce(int c, int x);

void f_042057e(int flag);

extern int w7x6_0e54f(int a, int z);
extern int w7x6_35731(int x, int four);
extern int w7x6_9aaad(int x);
extern int w7x6_21af9(int x);
extern void w7x6_11243(int c, int x);

void f_049aa7e(int a);

extern int w7x6_27603();
extern void w7x6_33866(int one);
extern void w7x6_33879(int s, int a);
extern int w7x6_339ff(int s);
extern void w7x6_33a1f(int one);
extern void w7x6_27736();

int f_0496f75(int a);

extern void w7x6_219b7(int a, int x, int z, int z2, int one, int one2);
extern int w7x6_b05f1(int x, int a);
extern void w7x6_1d1df(int y);

void f_04b55ea(int a);

extern int w7x6_21fba(int a, int x, int one, int one2, int z);
extern void w7x6_203b2(int f);
extern void w7x6_53d5b(int a, int x);

void f_0453d1e(int a);

extern char* w7x6_t250c[];
extern char w7x6_s24f6[];
extern char w7x6_s24fa[];

void f_044755a(uchar c);

extern int w7x6_g7b20, w7x6_g7b24, w7x6_g7b28, w7x6_g7b2c, w7x6_g7b30;
extern void w7x6_5e7b9(int x);

void f_048c7b7();

struct W7X6_SubA { int a, b, c; void m_4a4(); void m_4b0(); };
struct W7X6_SubB { int a; void m_4f3(); };
struct W7X6_5e7 {
    int f0; W7X6_SubB f4; W7X6_SubB f8; W7X6_SubA f0c; W7X6_SubA f18; W7X6_SubA f24;
};

void f_045e7b9(W7X6_5e7* p);

struct W7X6_O4 { int f0; int f4; };
extern int w7x6_1ec9f(int a, int b, int c);
extern int w7x6_0df9b(int code, int a, int b);
extern int w7x6_52b05(int x);

int f_046db94(W7X6_O4* a, int b, int c, int d);

extern int w7x6_15b4c(int x);
extern int w7x6_0e9e0(int z, int x, int b, int two);
extern W7X6_O4* w7x6_16bef(int c, int x, int y);

void f_044bdf7(int a, int b, int c);

extern int w7x6_ga710;
extern void w7x6_33efe(int x);
extern void w7x6_8a18c(int c, int a, int b);
extern void w7x6_8a6c5(int c, int a);
extern void w7x6_33f36();
struct W7X6_ab9P { int f0; int f4; int f8; };
struct W7X6_ab9 {
    int f0; int f4; int f8; W7X6_ab9P* f0c; int f10; int f14;
    void m_04ab93a();
};

void W7X6_ab9::m_04ab93a();

struct W7X6_Evt24 { uchar b[0x18]; };
extern W7X6_Evt24 w7x6_evtInit;
extern void w7x6_2743c();
extern int w7x6_06e45(int a);
extern void w7x6_06ed4(W7X6_Evt24* e);

void __stdcall f_0449bf5(int a);

struct W7X6_52bP { uchar pad[0x28]; struct { uchar pad[0x30]; int f30; }* f28; };
extern int w7x6_4d011(int one, W7X6_52bP* a, int f30, int b);
extern void w7x6_52c1f(int* out, W7X6_52bP* a, int z);
extern void w7x6_318e8(int r, int* out);
extern int w7x6_52c37();
extern void w7x6_31934(int r, int x);

int f_0452bd1(W7X6_52bP* a, int b);

struct W7X6_777 { uchar pad[0x14]; int f14; };
extern void w7x6_3ef22(W7X6_777* p);
extern int w7x6_3e413(int z1, int z2, W7X6_777* p, int z3, int x);
extern int w7x6_1cfe4(int y, int two);

void f_04777ef(W7X6_777* p);

struct W7X6_I4 { virtual void v0() = 0; virtual void m4(int z) = 0; };
struct W7X6_I20 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void m20() = 0;
};
struct W7X6_I0 { virtual void m0() = 0; };
struct W7X6_I28 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0;
    virtual void m28() = 0;
};
struct W7X6_9b4 {
    W7X6_I28* f0; W7X6_I0* f4; W7X6_I20* f8; W7X6_I4* f0c;
    void m_049b475();
};

void W7X6_9b4::m_049b475();

struct W7X6_317 {
    int f0; uchar pad[8]; uchar b0c; uchar pad2[0x43]; int f50; int f54; uchar b58;
    int m_04aa4(int five, int a);
    void m_04317d3(int a);
};
extern int w7x6_01213_r(int x);
extern int w7x6_0c64b_1(int x);

void W7X6_317::m_04317d3(int a);

extern char* w7x6_iob;
extern "C" __declspec(dllimport) int __cdecl w7x6_fwrite(const void*, int, int, void*);
extern "C" __declspec(dllimport) int __cdecl w7x6_fflush(void*);
extern char w7x6_s9e4[];

void f_048ab75(const char* s);

extern char w7x6_g7bed[];
extern int w7x6_47edc(int x, int z);
struct W7X6_89f { uchar pad[1]; uchar b1; uchar pad2[0x22]; uint bf24 : 3; void m_09ef1(); };

void f_0489f45();

extern int w7x6_g7234;
extern int w7x6_ga684;
extern int w7x6_ga67c;
extern "C" __declspec(dllimport) void __stdcall w7x6_VirtualFree(int, int, int);

void f_0442d09();

extern int w7x6_g7bd8;
struct W7X6_Err { void m_33f0e(int line); void m_8a791(int base, int rem, int** p); void m_33f3b(); };
extern W7X6_Err w7x6_gba70;

void f_048a6c5(int code);

extern char w7x6_g80be;
extern void w7x6_8dc9b();
extern int w7x6_g841c, w7x6_g8424, w7x6_g8428, w7x6_g7444;
extern char w7x6_g880c;
struct W7X6_Tab { void m_8d8e6(int fp, int v); };
extern W7X6_Tab w7x6_t1, w7x6_t2, w7x6_t3;

void f_048df31(char flag);

extern int w7x6_g7678, w7x6_g767c, w7x6_g7680, w7x6_g7684, w7x6_g7688, w7x6_g768c;
extern void w7x6_55ac4(int a, int b, int c);

void f_0455a62();

extern int w7x6_g7b18, w7x6_g8cbc, w7x6_g8cc0, w7x6_g8cc4;
extern void w7x6_190d4(int a, void* fn);
extern void w7x6_b6c73();
extern void w7x6_acfad();
extern void w7x6_ad177();
extern void w7x6_ad1e0();

void f_0419070();

struct W7X6_Mark { void m_96a49(void* p); };
extern W7X6_Mark w7x6_gcbc8;
struct W7X6_Arr { ushort n; ushort cap; int f4; void** items; };

void f_048cba5(W7X6_Arr* a, void (*fn)(void*));

extern int w7x6_g742c[];
extern int w7x6_g76cc[];
extern void w7x6_8c745(int x);
extern void w7x6_8c8a8(int x);

void f_048c6de();

struct W7X6_84a { uchar pad[0x3c]; uchar b3c; };
struct W7X6_84b { uchar pad[0x28]; W7X6_84a* f28; };
struct W7X6_84s { W7X6_84b* f0; uchar pad[0x1c]; };
extern int w7x6_g8114;
extern W7X6_84s w7x6_arr2ba8[];
extern int w7x6_g7bdc;
extern void w7x6_2bb41(W7X6_84b* p);
extern void w7x6_2bc73(W7X6_84b* p);
extern void w7x6_2bc8c(W7X6_84b* p);

void f_042bad9();

struct W7X6_Seg { uchar* cur; uchar* end; void grow(); };
extern W7X6_Seg w7x6_gcd30;
extern int w7x6_gea60;
extern void (__stdcall *w7x6_fn240)(int, int, uchar*, int);
struct W7X6_8ad {
    ushort w0; ushort w2; uchar* f4;
    void m_26f2c(int c);
    void m_048adee(ushort a, ushort b, int c);
};

void W7X6_8ad::m_048adee(ushort a, ushort b, int c);

struct W7X6_9cc { int f0; ushort w4; ushort w6; uchar b8[8]; };
extern char w7x6_s40c8[], w7x6_s40bc[], w7x6_s40b4[];
extern void fn_1049b022(int out, const char* fmt, ...);

void f_049cc20(int out, W7X6_9cc* g);

extern char g_104cd904[], g_104cd8fc[], g_104cd8f8[];
struct W7X6_Out { void fn_1049af12(char c); void fn_1049af87(const char* s); };

void f_049cc85(W7X6_Out* out, W7X6_9cc* g) {
    fn_1049b022((int)out, g_104cd904, g->f0, g->w4, g->w6);
    for (int i = 0; i < 8; i++) {
        fn_1049b022((int)out, g_104cd8fc, g->b8[i]);
        if (i != 7)
            out->fn_1049af12(',');
    }
    out->fn_1049af87(g_104cd8f8);
}

extern int w7x6_g74c8, w7x6_g8488;
extern int w7x6_0b1ef(int a, int* p, int b, int z);
extern void w7x6_484fe(int x, int z);
extern int w7x6_0e54f_4(int a, int z1, int z2, int z3);

void f_04acea0(int a);
