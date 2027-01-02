// 0x004872ad MATCH flags=/O2 /Oy /G5 /Gy size=39
extern char g_0048fb68[];
__declspec(dllimport) int __cdecl h1_pi_open(const char *name, const char *mode, int zero, int *err, void *buf, void **out);
__declspec(dllimport) int __cdecl h1_pi_create_stream(void *handle, const char *path, void *ctx);
__declspec(dllimport) int __cdecl h1_pi_open_stream(void *handle, int zero, void **out);
__declspec(dllimport) void *__cdecl h1_pi_alloc(int sz);
__declspec(dllimport) int __cdecl h1_pi_read_ent(void *stream, void *val, unsigned int *out);
__declspec(dllimport) void __cdecl h1_pi_free(void *p);
__declspec(dllimport) int __cdecl h1_sprintf(char *dst, const char *fmt, ...);
__declspec(dllimport) void *__fastcall h1_alloc_rec(int sz);
void *__fastcall fn_0042617d(char *tab, void *key);

struct H1_IOBUF {
    unsigned char *ptr;
    int cnt;
};

__declspec(dllimport) int __cdecl h1_filbuf(H1_IOBUF *f);

struct H1_FREE {
    struct H1_FREE *next;
    unsigned int off;
    unsigned int len;
};

__declspec(dllimport) H1_FREE *__fastcall h1_alloc_free(unsigned int sz);
#define H1_FLD_U32(p, off) (*(unsigned int *)((unsigned char *)(p) + (off)))
__declspec(dllimport) int __cdecl h1_pi_get_w(void *p, int a, unsigned short *out);

struct H1_B4A_OBJ {
    unsigned char p00[0x04];
    unsigned char kind;
    unsigned char p05[0x2c];
    unsigned char f31;


};

int __fastcall H1_IsNotB4aKind4Flag80(void *key)
{
    H1_B4A_OBJ *o = (H1_B4A_OBJ *)fn_0042617d(g_0048fb68, key);
    if (o != 0 && o->kind == 4 && (H1_FLD_U32(o, 0x36) & 0x8000)) {
        return 0;
    }
    return 1;
}

__declspec(dllimport) int __cdecl h1_fseek(void *fp, int off, int origin);
__declspec(dllimport) char *__cdecl h1_fgets(char *buf, int n, void *fp);
__declspec(dllimport) char *__cdecl h1_strchr(const char *s, int ch);
__declspec(dllimport) int __cdecl h1_ftell(void *fp);
