// 0x0048bc03 MATCH flags=/O2 /Oy /G5 /Gy size=56
extern const char *g_0049e684;
void __cdecl fn_0048b367(int code, ...);
extern "C" __declspec(dllimport) int __cdecl h1_pi_open(const char *name, const char *mode, int zero, int *err, void *buf, void **out);
extern "C" __declspec(dllimport) int __cdecl h1_pi_create_stream(void *handle, const char *path, void *ctx);
extern "C" __declspec(dllimport) int __cdecl h1_pi_open_stream(void *handle, int zero, void **out);
extern "C" __declspec(dllimport) void *__cdecl h1_pi_alloc(int sz);
extern "C" __declspec(dllimport) int __cdecl h1_pi_read_ent(void *stream, void *val, unsigned int *out);
extern "C" __declspec(dllimport) void __cdecl h1_pi_free(void *p);
extern "C" __declspec(dllimport) int __cdecl h1_sprintf(char *dst, const char *fmt, ...);
extern "C" __declspec(dllimport) void *__fastcall h1_alloc_rec(int sz);

struct H1_IOBUF {
    unsigned char *ptr;
    int cnt;
};

extern "C" __declspec(dllimport) int __cdecl h1_filbuf(H1_IOBUF *f);

struct H1_FREE {
    struct H1_FREE *next;
    unsigned int off;
    unsigned int len;
};

extern "C" __declspec(dllimport) H1_FREE *__fastcall h1_alloc_free(unsigned int sz);
extern void **g_0049e68c;
extern "C" __declspec(dllimport) int __cdecl ILModGetILVer(void *p, int a, unsigned short *out);

unsigned short __fastcall H1_PiReadWord(int arg, int idx)
{
    unsigned short val;
    if (!ILModGetILVer(g_0049e68c[idx], arg, &val)) {
        fn_0048b367(300, g_0049e684);
    }
    return val;
}

extern "C" __declspec(dllimport) int __cdecl h1_fseek(void *fp, int off, int origin);
extern "C" __declspec(dllimport) char *__cdecl h1_fgets(char *buf, int n, void *fp);
extern "C" __declspec(dllimport) char *__cdecl h1_strchr(const char *s, int ch);
extern "C" __declspec(dllimport) int __cdecl h1_ftell(void *fp);
