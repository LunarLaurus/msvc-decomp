// 0x1064a8b7 MATCH flags=/O2 /Oy /G5 /Gy size=295
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned long ulong;

extern "C" {
extern uchar g_w7f_t0[];
extern uchar g_w7f_t1[];
extern uchar g_w7f_t2[];
extern int g_w7f_flag1;
extern int g_w7f_flag2;
extern char g_1065b500[];
extern char g_w7f_dotdot[];
extern uchar g_w7f_25913_idx[];
extern char g_w7f_25913_a[];
extern int g_w7f_6248[];
extern int g_w7f_6274[];
extern int g_w7f_62b8[];
extern int g_w7f_62fc[];
extern int g_w7f_6340[];

__declspec(dllimport) char* __cdecl w7f_strncpy(char*, const char*, size_t);
__declspec(dllimport) char* __cdecl w7f_strchr(const char*, int);
__declspec(dllimport) char* __cdecl w7f_strncat(char*, const char*, size_t);
__declspec(dllimport) int __stdcall ReadFile(void*, void*, ulong, ulong*, void*);
size_t __cdecl strlen(const char*);
char* __cdecl strcpy(char*, const char*);
char* __cdecl strcat(char*, const char*);
void* __cdecl memcpy(void*, const void*, size_t);
void* __cdecl memset(void*, int, size_t);
}

ushort __stdcall w7f_crc16(uchar* buf, uint len, uint crc);

ushort w7f_pad_align(uchar* p, uint len);

char* w7f_relpath(char* dst, const char* from, const char* to, uint maxLen);

struct W7F_Buf {
    int f0;
    char* data;
    uint head;
    uint tail;
    uint cap;
};

extern W7F_Buf* __cdecl w7f_getbuf(int id);
extern void* __cdecl w7f_alloc(uint sz);
extern void __cdecl w7f_free(void* p);

char* w7f_buf_reserve(int id, int mode, uint n);

struct W7F_Ctx {
    int pad[4];
    int err;
};

struct fn_1064a58d {
    void* vtbl;
    int f4;
    int f8;
    int fC;
    fn_1064a58d(void* p, W7F_Ctx* ctx);
};

extern void __cdecl fn_10642532(int code, int line, int arg);

struct W7F_Derived : fn_1064a58d {
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    W7F_Derived(void* h, void* p, W7F_Ctx* ctx);
};

W7F_Derived::W7F_Derived(void* h, void* p, W7F_Ctx* ctx) : fn_1064a58d(p, ctx) {
    vtbl = g_1065b500;
    ulong got;
    int err;
    err = ctx->err;
    ReadFile(h, &f14, 4, &got, 0);
    if (got != 4)
        fn_10642532(0x54, 0x158, err);
    err = ctx->err;
    ReadFile(h, &f18, 4, &got, 0);
    if (got != 4)
        fn_10642532(0x54, 0x158, err);
    err = ctx->err;
    ReadFile(h, &f1C, 4, &got, 0);
    if (got != 4)
        fn_10642532(0x54, 0x158, err);
    err = ctx->err;
    ReadFile(h, &f20, 4, &got, 0);
    if (got != 4)
        fn_10642532(0x54, 0x158, err);
    err = ctx->err;
    ReadFile(h, &f24, 4, &got, 0);
    if (got != 4)
        fn_10642532(0x54, 0x158, err);
    fC = 3;
}
