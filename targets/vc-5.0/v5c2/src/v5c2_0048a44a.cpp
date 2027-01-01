// 0x0048a44a MATCH flags=/O2 /Oy /G5 /Gy size=88
extern "C" char g_0049dfa8[];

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
extern int g_00490bf4;
extern int g_0049e4b4;
extern int g_0049e28c;
void __fastcall fn_00488e81(int file);
extern "C" __declspec(dllimport) int __cdecl printf(const char *, ...);

int __fastcall Hp3EmitFileComment(void) {
    if (g_0049e4b4 != g_00490bf4) {
        g_0049e4b4 = g_00490bf4;
        printf(g_0049dfa8, (const char *)g_00490bf4);
        g_0049dde8 = 0;
        printf(g_0049dde4);
        if (g_0049e28c) {
            fn_00488e81(g_00490bf4);
        }
        return 1;
    }
    return 0;
}
