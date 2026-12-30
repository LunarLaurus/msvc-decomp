// 0x10464bce MATCH flags=/Gy /O2 /Oy /G5 size=154
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strcat(char*, const char*);

extern int w7x8_11781_this(void* p);
extern int w7x8_b67bc(int x);
extern int w7x8_0e54f(int x, int z);
extern int w7x8_35731(int x, int four);
extern int w7x8_746f9(int x);
extern int w7x8_21af9(int x);
extern void w7x8_11243(int c, int x);
struct W7X8_117 { int m_11781(); };

void f_0474748(W7X8_117* p);

extern int w7x8_27603();
extern void w7x8_33866(int one);
extern void w7x8_33879(int s, int b);
extern int w7x8_339ff(int s);
extern int w7x8_336d4(int a, int r);
extern void w7x8_33a1f(int one);
extern void w7x8_27736();

short f_0433825(int a, int b);

struct W7X8_2eE { uchar pad[0x3b]; uchar b3b; };
struct W7X8_2eP { uchar pad[0x28]; W7X8_2eE* f28; };
extern void w7x8_2e431();
extern void w7x8_2e43c(W7X8_2eP* p);
extern void w7x8_2e4d7(W7X8_2eP* p);
extern void w7x8_2e528(W7X8_2eP* p);
extern void w7x8_2e570(W7X8_2eP* p);
extern void w7x8_2e7b1(W7X8_2eP* p);
extern void w7x8_2e886(W7X8_2eP* p);
extern void w7x8_2ea08(W7X8_2eP* p);
extern uchar w7x8_2ea57(W7X8_2eP* p);

void f_042e3e1(W7X8_2eP* p);

struct W7X8_B28 { int d[7]; };
extern void w7x8_28e98(int s);
extern int w7x8_85e7e(W7X8_B28 b, int z);
extern const char* w7x8_339ff_s(int s);
extern "C" __declspec(dllimport) int __cdecl w7x8_fwrite(const void*, int, int, void*);

void f_0485e24(void* fp, W7X8_B28 b);

struct W7X8_Mark { uchar m_96a49(void* p); };
extern W7X8_Mark w7x8_gcbc8;
struct W7X8_939N { int f0; W7X8_939N* f4; int f8; uchar pad[0x14]; int f20; void m_8cef2(); };
extern void w7x8_8c275(uchar* p);

void f_0493998(W7X8_939N* n);

extern int w7x8_g74c8;
extern int w7x8_15b4c(int a);
extern int w7x8_0ccbc(int c, int a, int b);
extern int w7x8_16bef(int c, int a, int b);
extern int w7x8_22215(int c, int a, int b);
extern int w7x8_52b05();
extern int w7x8_0ccbc_4(int c, int a, int b, int d);

int f_04b45cb(int a, int b, int c);

struct W7X8_Vec { ushort n; ushort cap; int f4; void** items; };
struct W7X8_StkE { int f0; uchar pad[8]; W7X8_Vec* f0c; int f10; };
extern W7X8_Vec* w7x8_g8cc8;
extern W7X8_Vec* w7x8_g8ccc;
extern void w7x8_8a18c(int c, int a);
extern void w7x8_7eb14();
extern void w7x8_18108(int a);
extern W7X8_Vec* w7x8_0109d(int z, int four);
extern void w7x8_0ce17(W7X8_Vec* v, void* item);

void f_04ad839();

struct W7X8_File { uchar pad[0xc]; uchar b0c; uchar pad2[3]; };
extern uchar w7x8_gef6, w7x8_gef7, w7x8_gec1;
extern W7X8_File* w7x8_gfc8;
extern W7X8_File* w7x8_gfcc;
extern int w7x8_gfd0, w7x8_gfd4;
extern char w7x8_s53f4[], w7x8_s53dc[], w7x8_s53cc[];
extern "C" __declspec(dllimport) int __cdecl w7x8_fprintf(W7X8_File*, const char*);
extern void w7x8_8a233(int c, int line, int fn);

void f_04a2717();

extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" __declspec(dllimport) int* __cdecl _errno();
extern "C" __declspec(dllimport) int __cdecl isxdigit(int);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char*, char**, int);
extern void fn_10488e20(int c, const char* s);

unsigned long f_04657f1(const char* s) {
    unsigned long r = 0;
    const char* p = s;
    while (isspace(*p))
        p++;
    if (p[0] == '0' && (p[1] == 'x' || p[1] == 'X'))
        p += 2;
    *_errno() = 0;
    if (isxdigit(*p)) {
        char* end;
        r = strtoul(p, &end, 16);
        if (*_errno() == 0 && end != p && *end == 0)
            return r;
    }
    fn_10488e20(0x31, s);
    return r;
}

extern uchar w7x8_g81dc;
extern char w7x8_g7d77[], w7x8_ge754c[], w7x8_ge754f[], w7x8_ge7448[];
extern "C" __declspec(dllimport) void __cdecl w7x8_splitpath(const char*, char*, char*, char*, char*);
extern void w7x8_29008(char* dst, const char* src, int n);
extern void w7x8_74ad4(char* dst, char* a, char* b, int n);

void f_0474a2e(const char* src);

extern void* w7x8_0ceed(uint sz);
struct W7X8_92a {
    void* f0; uint f4; uint f8;
    void* f0c; uint f10; uint f14;
    int f18; int f1c; int f20; int f24; int f28; int f2c; int f30;
    W7X8_92a(uint n);
};

W7X8_92a::W7X8_92a(uint n);

struct W7X8_Seg32 { uchar* cur; uchar* end; uchar pad[0x18]; void grow(); };
extern W7X8_Seg32 w7x8_segs[];
extern int w7x8_g7bdc;
struct W7X8_T8 { W7X8_T8* left; int right; };
extern int w7x8_20625(int r, int k);

W7X8_T8* f_048078c(W7X8_T8* n, int k);

W7X8_T8* f_0480837(W7X8_T8* n, int k);

struct W7X8_2bdE { uchar pad[0x20]; int f20; int f24; uchar pad2[0x16]; uchar b3e; uchar b3f; };
struct W7X8_2bdS { uchar b0; uchar b1; uchar b2; uchar b3; int f4; int f8; uchar pad[0x1c]; W7X8_2bdE* f28; };
struct W7X8_84s { W7X8_2bdS* f0; uchar pad[0x1c]; };
extern int w7x8_g8114;
extern W7X8_84s w7x8_arr2ba8[];
extern W7X8_2bdS* w7x8_3b9ee(W7X8_2bdS* s);
extern void w7x8_50a53(W7X8_2bdS* a, W7X8_2bdS* b);
struct W7X8_2bd : public W7X8_2bdS { void m_042bd01(); };

void W7X8_2bd::m_042bd01();

struct W7X8_Com {
    virtual int m00() = 0; virtual int m04() = 0; virtual int m08() = 0;
    virtual int m0c() = 0; virtual int m10() = 0; virtual int m14() = 0;
    virtual int m18() = 0; virtual int m1c(void** out) = 0;
    virtual int m20() = 0; virtual int m24() = 0; virtual int m28() = 0;
    virtual int m2c() = 0; virtual int m30(void* p) = 0;
    virtual int m34() = 0; virtual int m38() = 0; virtual int m3c() = 0;
    virtual int m40() = 0; virtual int m44() = 0;
    virtual int m48(W7X8_Com** out, int id) = 0;
};
extern int w7x8_gfd8;
extern uchar w7x8_geb0[16];
extern void w7x8_8a292(int hr, int c, int line, int fn);

bool f_049cf8e(W7X8_Com* a, int id);

extern int w7x8_g7bd4, w7x8_g7b5c;
extern void w7x8_0bf94(int one, int c);
extern int w7x8_27d0c(int tok);
extern uchar* w7x8_4e483();

int f_045f9c5();

struct W7X8_N { uchar b0; uchar b1; uchar b2; uchar b3; int f4; };
extern W7X8_N* w7x8_21af9_n(int a, W7X8_N* b);
extern int w7x8_0ccbc_n(int c, W7X8_N* a, int b, int d);
extern W7X8_N* w7x8_0f815(int x, W7X8_N* a, int b);
extern void w7x8_0bf94_3(int three, int c, int a);

W7X8_N* f_0499be8(int dummy, W7X8_N* a, int b);

extern int w7x8_g8488, w7x8_ge6a38, w7x8_ge9108;
extern int w7x8_0b1ef(int g, int* p, int seg);
extern int w7x8_75fcd(int g);
extern int w7x8_0e9e0(int z, int a, int b);
extern void w7x8_76099(int c, int x);

void f_0476022();

extern int w7x8_23c31(int a);
extern int w7x8_23c5e(int x);
extern int w7x8_16bef_3(int c, int a, int b);
extern int w7x8_19f7f(int x);
extern int w7x8_53309(int a, int b, int c, int d, int e, int f, int g);
extern void w7x8_0ec02(int c, int a, int b);

void f_046dbd7(int a, int b, int c, int d, int e, int f, int g);
