// 0x10635089 MATCH flags=/Gy /O2 /Oy /G5 size=128
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

struct W7C4_Seg { uchar* cur; uchar* end; void grow(); };
extern W7C4_Seg w7c4_g413c;
extern W7C4_Seg w7c4_g407c;
extern W7C4_Seg w7c4_g409c;

struct W7C4_5f5N { W7C4_5f5N* next; int f4; };
struct W7C4_5f5S { uchar pad[0x3e8]; int f3e8; W7C4_5f5N* f3ec; };
extern W7C4_5f5N* w7c4_g29c4;
extern W7C4_5f5S* w7c4_g29c0;
extern void w7c4_06f8c(int three, int code);

void f_62b642();

struct W7C4_026 {
    int f0; uchar* f4; int f8; uchar pad[0xc]; uint b18 : 1; uint rest : 7;
    int m_0cf65(int n);
    void m_602680(int v);
};

void W7C4_026::m_602680(int v);

extern int w7c4_g2fa8;
extern uchar w7c4_buf26d4[];
struct W7C4_443 {
    uchar* cur; int cap; uchar* base; uchar flags;
    W7C4_443* m_6443fa();
};

W7C4_443* W7C4_443::m_6443fa();

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern void* fn_10604615(uint n);

char* f_635e7b(const char* a, const char* b) {
    uint la = strlen(a);
    char* r = (char*)fn_10604615(la + strlen(b) + 2);
    strcpy(r, a);
    r[la] = '/';
    strcpy(r + la + 1, b);
    return r;
}

extern char w7c4_g3574;
extern int (__stdcall *w7c4_fn3174)(int, int, int, int, int, int);
struct W7C4_4bf {
    int f0; int f4; int f8; int f0c; int f10; int f14;
    int f18; int f1c; int f20; int f24; int f28; int f2c;
    int f30; int f34;
    int m_64bffe(int h, char flag, int arg);
};

int W7C4_4bf::m_64bffe(int h, char flag, int arg);

struct W7C4_494 {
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
    virtual void v30() = 0; virtual void v31() = 0; virtual void v32() = 0; virtual void v33() = 0;
    virtual void v34() = 0;
    virtual int md4() = 0;
    uchar pad[0xd4];
    int fd8;
    int fdc;
    int fe0;
    uchar pad2[0x48];
    int f12c;
    int m_64945e(int a, int* out);
};

int W7C4_494::m_64945e(int a, int* out);

struct W7C4_071 {
    uchar b0; uchar pad[0x13]; int f14;
    void m_07684();
};
extern int w7c4_0e835(W7C4_071* p);

int f_60715b(W7C4_071* p);

extern int (__stdcall *w7c4_fn316c)(int, int, int, int, int, int);
extern void (__stdcall *w7c4_fn31b0)(int);
struct W7C4_4cc {
    uchar pad[0x18]; int f18;
    int m_64cc89(int a, int* pb);
};

int W7C4_4cc::m_64cc89(int a, int* pb);

struct W7C4_4b7R { W7C4_Seg* f0; uchar b4; };

W7C4_4b7R* f_64b7a0(uint sz, uchar kind, W7C4_Seg* seg);

struct W7C4_4bcO { int f0; int f4; int f8; };
struct W7C4_4bcR { W7C4_4bcR* m_4be92(W7C4_4bcO* a, int b); };

W7C4_4bcR* f_64bc6f(W7C4_4bcO* a, int b);

struct W7C4_495 {
    uchar pad[0x10]; int f10; uchar pad2[8]; int f1c; uchar pad3[8]; int f28;
    uchar pad4[0x3c]; int f68; uchar pad5[0xbc]; int f128;
    int m_4865f(int one);
    int m_485a5(int a, int b);
    int m_64952a(int* out);
};

int W7C4_495::m_64952a(int* out);

struct W7C4_49d {
    int f0; int f4; int f8;
    void (*f0c)(int, int, int);
    int f10;
    int m_0cf65(int n);
    int m_649d09(int n, int* out);
};

int W7C4_49d::m_649d09(int n, int* out);

extern int w7c4_g2a24;
extern uchar* w7c4_064af(uchar* p);
struct W7C4_0a3 {
    uchar* f0; uchar pad[4]; int f8; uchar pad2[0x18]; int f24; uchar pad3[0xc]; ushort w34;
    void m_07fc1();
    int m_60a3b2();
};

int W7C4_0a3::m_60a3b2();
