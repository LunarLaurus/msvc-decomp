// 0x10636b1d MATCH flags=/Gy /O2 /Oy /G5 size=115
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strcat(char*, const char*);

extern int w7c6_g2228, w7c6_g4ef0, w7c6_g4ee8;
extern "C" __declspec(dllimport) void __stdcall w7c6_VirtualFree(int, int, int);

void f_621468();

extern "C" __declspec(dllimport) int __cdecl w7c6_isspace(int);
extern "C" __declspec(dllimport) int* __cdecl w7c6_errno();
extern "C" __declspec(dllimport) int __cdecl w7c6_isxdigit(int);
extern "C" __declspec(dllimport) unsigned long __cdecl w7c6_strtoul(const char*, char**, int);
extern void w7c6_43c65(int c, const char* s);

unsigned long f_630cb0(const char* s);

extern void* w7c6_0cf5f(uint sz);
struct W7C6_92a {
    void* f0; uint f4; uint f8;
    void* f0c; uint f10; uint f14;
    int f18; int f1c; int f20; int f24; int f28; int f2c; int f30;
    W7C6_92a(uint n);
};

W7C6_92a::W7C6_92a(uint n);

extern uchar w7c6_g2fd8;
extern char w7c6_g2bc3[], w7c6_g0428[], w7c6_g042b[], w7c6_g0324[];
extern "C" __declspec(dllimport) void __cdecl w7c6_splitpath(const char*, char*, char*, char*, char*);
extern void w7c6_0d08b(char* dst, const char* src, int n);
extern void w7c6_35d87(char* dst, char* a, char* b, int n);

void f_635ce1(const char* src);

struct W7C6_Err { void m_1ec65(int line); void m_43f16(int base, int rem, int** p); void m_1ec95(); };
extern W7C6_Err w7c6_g2edc;
extern int w7c6_g4f54, w7c6_gf8d8;
struct W7C6_I44 {
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0;
    virtual int m44() = 0;
};
extern W7C6_I44* w7c6_gd1d4;
extern char w7c6_s08cc[];
extern void w7c6_43c65_v(int c, ...);

void f_643b03(int code);

extern int w7c6_g3108, w7c6_g2ed4;
extern void w7c6_3f8b0();
extern "C" __declspec(dllimport) int __stdcall w7c6_SetFilePointer(int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall w7c6_ReadFile(int, int, int, int*, int);
extern void w7c6_43bc0(int c, int line, const char* name);
struct W7C6_c1b {
    uchar pad[0x10];
    struct { uchar pad[0x10]; const char* name; }* f10;
    int f14; int f18; int f1c; int f20; int f24; int f28;
    void m_64c1b5(int h);
};

void W7C6_c1b::m_64c1b5(int h);

extern char* w7c6_g3138;
extern "C" __declspec(dllimport) int __cdecl w7c6_fwrite(const void*, int, int, void*);
extern "C" __declspec(dllimport) int __cdecl w7c6_fflush(void*);
extern char w7c6_s36c4[];

void f_6442fa(const char* s);

extern void w7c6_12b9b(char* buf, const char* fmt, int n, void* va);
extern void w7c6_1cbe3(const char* buf, int len, int one, void* fp);

void f_61cb92(void* fp, const char* fmt, ...);

struct W7C6_Lst { short n; short cap; };
extern void w7c6_43c19(int c);
extern int w7c6_3783b(short cap);
struct W7C6_ArrMgr { W7C6_Lst* m_4bb6d(W7C6_Lst* l, int a, int b); };
extern W7C6_ArrMgr w7c6_g407c;

W7C6_Lst* fn_10636aac(W7C6_Lst* l);

struct W7C6_Lst2 { short n; short cap; int f4; void** items; };
extern void* w7c6_1855d(int n, int ctx);
extern void w7c6_18860(void* dst, void* val);

void* f_637af9(W7C6_Lst2* l, int ctx, void* (*fn)(void*, int));

extern uchar w7c6_gf8cc;
extern void w7c6_25888(void* t);
extern void w7c6_262c8(uchar* s);

void f_63b3b4(uchar* t);

extern void (__cdecl *w7c6_snprintf)(char* buf, const char* fmt, ...);
extern char w7c6_s5948[];
extern int w7c6_228e2(int c);
extern void w7c6_1d381(char* out, int x, int c, char* buf, int d);
extern void w7c6_1d47c(char* p);

void f_62dc1b(int n, int d);

struct W7C6_I10 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual int m10(int a, int b, uchar* c, int d, int e) = 0;
};
extern int w7c6_gf8a4, w7c6_gf8c8;
extern W7C6_I10* w7c6_g3554;
struct W7C6_45e {
    uchar* cur; uchar* end; uchar pad[0x10]; uchar b18; uchar pad2[0x10f]; uchar b128;
    void m_645e6c();
    void m_645efd(int a, int e);
};

void W7C6_45e::m_645efd(int a, int e);

extern void w7c6_11abe(void* p);
struct W7C6_4a2 {
    void* p; uchar pad[0x44];
    ~W7C6_4a2();
};

W7C6_4a2::~W7C6_4a2();

extern uchar fn_10636b90(W7C6_Lst* l, int val, int* idx);
extern void (__cdecl *fn_106520fc)(void*, const void*, uint);

W7C6_Lst* f_637926(W7C6_Lst* l, int val) {
    int idx;
    if (!fn_10636b90(l, val, &idx)) {
        if (l->n == l->cap) {
            l = (W7C6_Lst*)fn_10636aac(l);
            if (!l) return 0;
        }
        int* items = (int*)(l + 1);
        if (idx < l->n)
            fn_106520fc(&items[idx + 1], &items[idx], (l->n - idx) * 4);
        items[idx] = val;
        l->n++;
    }
    return l;
}

extern uchar* w7c6_gcc68;
extern ushort w7c6_g223c;
extern uchar* w7c6_2690f(uchar* p);
extern int w7c6_26167(int n);

void f_62688c(uchar* p);

extern int (__stdcall *w7c6_CreateFile)(const char*, int, int, int, int, int, int);
extern void (__stdcall *w7c6_CloseHandle)(int);
struct W7C6_I10h {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void m10(int h) = 0;
};
struct W7C6_4ca {
    int cnt; int f4; W7C6_I10h** items; int f0c; const char* name; int f14; int h;
    void m_64cb38();
    void m_64caab(const char* n, int a);
};

void W7C6_4ca::m_64caab(const char* n, int a);

extern void w7c6_2582a(uchar* p);
extern int w7c6_2614e(uchar* p);
extern void w7c6_259a1();

int f_63029f(uchar* p);

extern char* w7c6_g2234;
extern "C" __declspec(dllimport) void __cdecl w7c6_free(void*);
extern char* w7c6_17355(int sz);
extern "C" __declspec(dllimport) void __cdecl w7c6_makepath(char*, const char*, const char*, const char*, const char*);
extern char w7c6_s5940[];
char* f_62d618(const char* src);

extern __forceinline char* w7c6_split_hlp(const char* src, char* ext);
extern char* w7c6_g2efc;

void f_62d6c3(const char* src);
