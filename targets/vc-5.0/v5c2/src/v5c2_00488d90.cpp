// 0x00488d90 OPEN flags=/O2 /Oy /G5 /Gy size=241
// OPEN: ported from the VC6.0 match. DISTANCE order=40 size=15 slots=0 regs_local=4 regs_eval=1 bytes=122.
extern "C" char g_0049b804[];
extern "C" char g_0049de00[];

struct HP3_LINE_NODE {
    unsigned int line;
    struct HP3_LINE_NODE *next;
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
extern HP3_LINE_NODE *g_0049e6a0;
extern HP3_LINE_NODE *g_0049e6a8;
extern int g_0049dde8;
extern char g_0049dde4[];
int __fastcall fn_00488c42(char *buf, unsigned int line);
unsigned int __fastcall fn_00488d54(unsigned int line);
int __cdecl fn_004891ae(const char *fmt, ...);

void __fastcall Hp3EmitSourceLines(unsigned int target) {
    unsigned int ln;
    char buf[0x104];
    int done;
    if (g_0049e6a8 == 0 || g_0049e6a0 == 0) {
        return;
    }
    ln = fn_00488d54(target) + 1;
    g_0049dde8 = 0;
    fn_004891ae(g_0049dde4);
    while (ln <= target) {
        done = (fn_00488c42(buf, ln) == 0);
        if (buf[0] == 0) {
            return;
        }
        g_0049dde8 += fn_004891ae(g_0049de00, ln, buf);
        while (!done && buf[0] != 0) {
            done = (fn_00488c42(buf, ln) == 0);
            g_0049dde8 += fn_004891ae(g_0049b804, buf);
        }
        ln++;
    }
    g_0049dde8 = 0;
    fn_004891ae(g_0049dde4);
}
