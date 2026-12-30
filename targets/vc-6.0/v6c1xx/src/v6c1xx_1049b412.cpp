// 0x1049b412 MATCH flags=/Gy /O2 /Oy /G5 size=89
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" unsigned int strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned int);

extern "C" __declspec(dllimport) void __cdecl w7x10_sprintf(char*, const char*, ...);
extern "C" __declspec(dllimport) uint __cdecl wcslen(const ushort*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(uint, uint, const ushort*, int, char*, int, const char*, int*);
extern "C" __declspec(dllimport) void __cdecl w7x10_free(void*);

extern char w7x10_s1260[];
extern int w7x10_01213(const char* s);

int f_0474456(int a);

extern void* w7x10_vt_fa78[];
struct W7X10_af9 {
    void** vt; int f4; uchar b8; uchar pad[3]; int f0c; int f10; int f14; int f18; int f1c;
    W7X10_af9(int a, uchar b, int c);
};

W7X10_af9::W7X10_af9(int a, uchar b, int c);

struct W7X10_T16 { ushort w0; ushort w2; int f4; int f8; int f0c; };
extern int w7x10_0112e(W7X10_T16* p);
struct W7X10_44a { uchar pad[4]; struct { uchar pad[2]; uchar b2; }* f4; };

int f_044a9d0(W7X10_44a* p);

struct W7X10_ArrTy { uchar b0; uchar pad[3]; W7X10_ArrTy* next; int cnt; };

int f_0483f52(W7X10_ArrTy* t, W7X10_ArrTy** out);

extern void* w7x10_33934(const char* s, int one, int len);

void* f_04338f9(int dummy, const char* s);

extern uchar w7x10_tacb4[];
extern uchar w7x10_tacf8[];
struct W7X10_Ty { ushort w0; int m_040e91e(); };

int W7X10_Ty::m_040e91e();

extern void w7x10_26e94(char* buf, const char* fmt, int n, void* va);
extern void w7x10_4e5a8(const char* buf, int len, int one, void* fp);

void f_0455eb7(void* fp, const char* fmt, ...);

extern uchar* w7x10_52b05();
extern char w7x10_te32c[];
extern int w7x10_15b4c(int n, uchar* ty);
extern int w7x10_0ccbc(int c, int a, int b);
extern int w7x10_19f7f(int x);

int f_04b2f1f(int a, int count);

int f_04b3039(int a, int count);

struct W7X10_Seg { uchar* cur; uchar* end; void fn_10406c22(); };
extern W7X10_Seg g_104e45f0;

char* f_049c8e2(const ushort* ws) {
    int n = wcslen(ws) * 2 + 2;
    char* p = (char*)g_104e45f0.cur;
    g_104e45f0.cur += (n + 3) & ~3u;
    if (g_104e45f0.cur > g_104e45f0.end)
        g_104e45f0.fn_10406c22();
    *p = 0;
    WideCharToMultiByte(0, 0, ws, -1, p, n, 0, 0);
    return p;
}

struct W7X10_6a1 {
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
    virtual void v18() = 0; virtual void v19() = 0; virtual void v1a() = 0;
    virtual void m6c() = 0;
};
struct W7X10_6a1I { void** vt; void* p; };
extern W7X10_6a1* w7x10_g73e4;
extern void* w7x10_g73e8;
extern void* w7x10_vt_6c58[];
extern void w7x10_0cef3(void* p);

void f_046a16f();

struct W7X10_L { W7X10_L* next; };
struct W7X10_LN { W7X10_L* f0; W7X10_LN* next; };
extern uint w7x10_gadc8;
extern W7X10_LN* w7x10_gadb8;

W7X10_L* f_04862ae(short code);

struct W7X10_B { int f0; int f4; uchar b8; uchar b9; uchar ba; uchar bb; };
struct W7X10_A { W7X10_B* p; uchar b4; uchar b5; ushort pad; int f8; int fc; };
extern int w7x10_g934;
extern W7X10_A w7x10_g940[];
extern W7X10_B w7x10_g910[];

void f_0456271(int i);

struct W7X10_GUID { uint d1; ushort d2; ushort d3; uchar d4[8]; };

int f_049a90b(const char* fmt, W7X10_GUID* g);

extern uchar w7x10_g80c1;
extern int w7x10_g7bc0;
extern int w7x10_g7bc4;
extern int w7x10_3fabd(uchar* p, int n, int seed);
extern void w7x10_43ef9(int c, uchar* p);

void f_0465312(int len, uchar* buf);

struct W7X10_843 {
    ushort w0; ushort w2; W7X10_843* next;
    void m_0484364();
};

void W7X10_843::m_0484364();

extern int w7x10_1c32d(uchar* p);
extern int w7x10_18915(int x);
extern int w7x10_3cd65(uchar* p, int x);
extern int w7x10_1c980(uchar* p, int x);
extern int w7x10_47e00(uchar* p, int x);

void f_041c2b1(uchar* p);

struct W7X10_954N { int f0; W7X10_954N* next; uchar b8; };
extern W7X10_954N* w7x10_0b4ff(int z);
extern uchar** w7x10_g75c0;
struct W7X10_954S { uchar pad[6]; short w6; uchar pad2[0xc]; int* f14; };
struct W7X10_954 {
    uchar pad[0x220]; W7X10_954S* f220;
    void m_0881e(int x);
    void m_0495442(W7X10_954S* s);
};

void W7X10_954::m_0495442(W7X10_954S* s);
