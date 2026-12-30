// 0x1061f946 MATCH flags=/Gy /O2 /Oy /G5 size=123
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned long ulong;

extern "C" {
extern uchar g_10667c64[];
extern uchar g_10667d64[];
extern uchar g_10667e64[];
extern int g_w7f_flag1;
extern int g_w7f_flag2;
extern char g_w7f_vft_bed7[];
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
__declspec(dllimport) int __stdcall w7f_ReadFile(void*, void*, ulong, ulong*, void*);
size_t __cdecl strlen(const char*);
char* __cdecl strcpy(char*, const char*);
char* __cdecl strcat(char*, const char*);
void* __cdecl memcpy(void*, const void*, size_t);
void* __cdecl memset(void*, int, size_t);
}

ushort __stdcall w7f_crc16(uchar* buf, uint len, uint crc) {
    uchar hi = (uchar)(crc >> 8);
    uchar lo = (uchar)crc;
    uchar* end = buf + len;
    while (buf < end) {
        uchar tmp = (uchar)(g_10667e64[lo] ^ g_10667d64[hi]);
        lo = hi;
        hi = g_10667c64[*buf++ ^ tmp];
    }
    return (ushort)((hi << 8) | lo);
}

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

struct W7F_Base {
    void* vtbl;
    int f4;
    int f8;
    int fC;
    W7F_Base(void* p, W7F_Ctx* ctx);
};

extern void __cdecl w7f_err(int code, int line, int arg);

struct W7F_Derived : W7F_Base {
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    W7F_Derived(void* h, void* p, W7F_Ctx* ctx);
};

W7F_Derived::W7F_Derived(void* h, void* p, W7F_Ctx* ctx);
