// 0x1062c653 MATCH flags=/Gy /O2 /Oy /G5 size=205
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strcat(char*, const char*);

extern "C" __declspec(dllimport) void __cdecl _splitpath(const char*, char*, char*, char*, char*);
extern "C" __declspec(dllimport) void __cdecl free(void*);
extern "C" __declspec(dllimport) void __cdecl _makepath(char*, const char*, const char*, const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl w7c7_fwrite(const void*, int, int, void*);
extern "C" __declspec(dllimport) int __cdecl w7c7_flsbuf(int, void*);

extern char* g_1065d234;
extern char* fn_10604615(int sz);
extern char g_1065a160[];
extern char* g_1065deec;
extern char* g_1065def0;

void f_62d472(const char* src) {
    if (!g_1065deec) {
        char dir[0x100];
        char fname[0x100];
        char drive[4];
        _splitpath(src, drive, dir, fname, 0);
        int len = strlen(drive) + strlen(dir) + strlen(fname) + 5;
        if (g_1065d234)
            free(g_1065d234);
        g_1065d234 = fn_10604615(len);
        _makepath(g_1065d234, drive, dir, fname, g_1065a160);
        g_1065deec = g_1065d234;
    }
    g_1065def0 = g_1065deec;
}

extern char w7c7_tab_33dc[];
extern void w7c7_07f3a_this(void* p);
struct W7C7_Ty {
    ushort w0; ushort w2;
    union { W7C7_Ty* next; struct { uchar pad[0x34]; uchar b34; }* sym; };
    void m_07f3a();
};
struct W7C7_18 { uchar pad[0x18]; ushort w18; };
extern int w7c7_g24dc;
struct W7C7_N8 { uchar b0; uchar pad[3]; int f4; };
extern W7C7_N8* w7c7_11ebc(int a);

W7C7_N8* f_635487(W7C7_Ty* t, W7C7_18* p);

extern int w7c7_4b416(int p, int a);
extern char* w7c7_50844(const char* s);
extern void w7c7_43ad9(int c, int a, char* s);
extern uchar w7c7_gf8aa;
struct W7C7_4afN {
    int f0; W7C7_4afN* next; int f8;
    struct { ushort w0; }* f0c;
    uchar pad[0x20];
    struct { int f0; uchar* f4; }* f30;
};
struct W7C7_4af {
    uchar pad[8]; uchar b8; uchar pad2[7];
    W7C7_4afN** buckets; int last;
    void m_64afcf(int a, int* out);
};

void W7C7_4af::m_64afcf(int a, int* out);

struct W7C7_File { uchar* ptr; int cnt; };
extern uchar w7c7_gf902;
extern void w7c7_03b3b();
extern W7C7_File* w7c7_g030c;
extern char w7c7_s03d8[];
extern uchar* w7c7_gf81c;
extern uchar w7c7_ct2008[];
extern void w7c7_0749e();

void f_650374();

extern int w7c7_g2b60;
extern uchar w7c7_g2b5d;
extern int w7c7_g24c4;
extern int w7c7_2f9f0();

int f_62f9ac();

extern int w7c7_g2a28;
extern int w7c7_gef14;
extern void w7c7_43c19(int c);
extern void w7c7_43ad9_v(int c, ...);

void f_632120(uchar* s, int line);

extern void w7c7_1cb33(char* s);
extern char w7c7_g31a8[];
struct W7C7_Vec { ushort n; ushort cap; int f4; int* items; };
extern W7C7_Vec* w7c7_gf93c;
extern W7C7_Vec* w7c7_gf940;
extern W7C7_Vec* w7c7_gf938;
extern int w7c7_25d06();
extern void w7c7_3fc24(int k, int z, int item);

void f_6435f5();

extern uchar w7c7_g2b5c;
extern char* w7c7_t0670[];
extern char w7c7_s06c0[];
extern int w7c7_3e4cf(uchar b, int a);
extern const char* w7c7_3ed2e(int x);
extern void w7c7_12f9d(int x);

char* f_63e51c(char* dst, void (*out)(char*, const char*), uchar b, int a, ushort* t);
