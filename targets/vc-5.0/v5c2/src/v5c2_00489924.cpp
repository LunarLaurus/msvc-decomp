// 0x00489924 MATCH flags=/O2 /Oy /G5 /Gy size=214
#define HP3_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
extern "C" char g_0049b804[];
extern "C" char g_0049b7ea[];
extern "C" char g_0049de90[];
extern "C" char g_0049de80[];

struct HP3_SYMPTR {
    unsigned char pad00[0x04];
    unsigned char kind;
    unsigned char flags05;
    unsigned char flags06;
    unsigned char pad07;
    struct HP3_SYMPTR *owner;
    struct HP3_SYMPTR *chain;
    unsigned int flags10;
    unsigned int flags14;
    const char *name;
    unsigned char pad1c[0x04];
    int val20;
    int val24;
    unsigned int id28;
    unsigned int pad2c;
    unsigned short word30;
    unsigned short pad32;
    unsigned int num34;
};

struct HP3_SEG {
    unsigned char pad00[0x40];
};

struct HP3_IOB {
    unsigned char data[0x20];
};

__declspec(dllimport) void *__cdecl hp3_malloc(unsigned int sz);
__declspec(dllimport) void __cdecl hp3_free(void *p);
__declspec(dllimport) int __cdecl hp3_vfprintf(void *fp, const char *fmt, char *ap);
__declspec(dllimport) unsigned int __cdecl hp3_hash_buf(const void *buf, unsigned int len, unsigned int seed);
__declspec(dllimport) void __cdecl hp3_fclose(void *fp);
__declspec(dllimport) void *__cdecl hp3_fopen(const char *path, const char *mode);
__declspec(dllimport) int __cdecl hp3_fexists(void **out, unsigned int sz, const char *path);
__declspec(dllimport) void __cdecl hp3_stream_close(void *s);
__declspec(dllimport) int __cdecl hp3_msf_close(void *s);
__declspec(dllimport) void __cdecl hp3_msf_close_all(void *s);
__declspec(dllimport) int __cdecl hp3_msf_open_stream(void *msf, const char *name, void **out);
__declspec(dllimport) int __cdecl hp3_msf_get_size(void *s);
__declspec(dllimport) int __cdecl hp3_msf_read(void *s, int off, void *buf, int *plen);
__declspec(dllimport) int __cdecl hp3_msf_read_at(void *s, int off, unsigned short *out);
__declspec(dllimport) void __cdecl hp3_msf_release(void *s);
__declspec(dllimport) int __cdecl hp3_pi_write(void *s, void *buf, int len);
__declspec(dllimport) int __cdecl hp3_pi_append(void *s, void *buf, int len);
__declspec(dllimport) int __cdecl hp3_pdb_open(const char *name, void *ctx, void **out);
__declspec(dllimport) void __cdecl hp3_pdb_close(void *s);
__declspec(dllimport) void *__stdcall hp3_create_event(void *sa, int manual, int init, const char *name);
__declspec(dllimport) unsigned int __stdcall hp3_wait_single(void *h, unsigned int ms);
__declspec(dllimport) void __stdcall hp3_exit_proc(unsigned int code);
__declspec(dllimport) int __stdcall hp3_close_handle(void *h);
__declspec(dllimport) HP3_IOB hp3_iob[];
extern int g_0049dde8;
extern char g_0049dde4[];
extern void *g_0049e6ac;
const char *__fastcall fn_0041fd9e(HP3_SYMPTR *s);
void *__fastcall fn_0048a25e(void *s, int a);
void __fastcall fn_004891e4(int col);
extern "C" __declspec(dllimport) int __cdecl printf(const char *, ...);

void __fastcall Hp3EmitDataSym(HP3_SYMPTR *sym, unsigned int dup_sz, HP3_SEG *seg) {
    void *cur = fn_0048a25e(seg, 0);
    unsigned int off = HP3_FLD_U32(sym, 0x0c);
    g_0049e6ac = cur;
    if (off != HP3_FLD_U32(seg, 0x3a)) {
        printf(g_0049de90, off - HP3_FLD_U32(seg, 0x3a));
        g_0049dde8 = 0;
        printf(g_0049dde4);
        HP3_FLD_U32(seg, 0x3a) = off;
    }
    g_0049dde8 += printf(g_0049b804, fn_0041fd9e(sym));
    if (dup_sz != 0) {
        fn_004891e4(8);
        g_0049dde8 += printf(g_0049b7ea);
        fn_004891e4(0x10);
        printf(g_0049de80, dup_sz);
        g_0049dde8 = 0;
        printf(g_0049dde4);
        HP3_FLD_U32(seg, 0x3a) += dup_sz;
    }
}
