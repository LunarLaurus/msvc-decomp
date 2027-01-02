// 0x0048bab0 MATCH flags=/O2 /Oy /G5 /Gy size=156
struct HP3_IOB {
    unsigned char data[0x20];
};

extern "C" __declspec(dllimport) void *__cdecl malloc(unsigned int sz);
extern "C" __declspec(dllimport) void __cdecl hp3_free(void *p);
extern "C" __declspec(dllimport) int __cdecl hp3_vfprintf(void *fp, const char *fmt, char *ap);
extern "C" __declspec(dllimport) unsigned int __cdecl hp3_hash_buf(const void *buf, unsigned int len, unsigned int seed);
extern "C" __declspec(dllimport) void __cdecl hp3_fclose(void *fp);
extern "C" __declspec(dllimport) void *__cdecl hp3_fopen(const char *path, const char *mode);
extern "C" __declspec(dllimport) int __cdecl hp3_fexists(void **out, unsigned int sz, const char *path);
extern "C" __declspec(dllimport) void __cdecl hp3_stream_close(void *s);
extern "C" __declspec(dllimport) int __cdecl hp3_msf_close(void *s);
extern "C" __declspec(dllimport) void __cdecl hp3_msf_close_all(void *s);
extern "C" __declspec(dllimport) int __cdecl PDBOpenStream(void *msf, const char *name, void **out);
extern "C" __declspec(dllimport) int __cdecl StreamQueryCb(void *s);
extern "C" __declspec(dllimport) int __cdecl StreamRead(void *s, int off, void *buf, int *plen);
extern "C" __declspec(dllimport) int __cdecl hp3_msf_read_at(void *s, int off, unsigned short *out);
extern "C" __declspec(dllimport) void __cdecl StreamRelease(void *s);
extern "C" __declspec(dllimport) int __cdecl hp3_pi_write(void *s, void *buf, int len);
extern "C" __declspec(dllimport) int __cdecl hp3_pi_append(void *s, void *buf, int len);
extern "C" __declspec(dllimport) int __cdecl hp3_pdb_open(const char *name, void *ctx, void **out);
extern "C" __declspec(dllimport) void __cdecl hp3_pdb_close(void *s);
extern "C" __declspec(dllimport) void *__stdcall hp3_create_event(void *sa, int manual, int init, const char *name);
extern "C" __declspec(dllimport) unsigned int __stdcall hp3_wait_single(void *h, unsigned int ms);
extern "C" __declspec(dllimport) void __stdcall hp3_exit_proc(unsigned int code);
extern "C" __declspec(dllimport) int __stdcall hp3_close_handle(void *h);
extern "C" __declspec(dllimport) HP3_IOB hp3_iob[];
extern void *g_0049e680;
extern const char *g_0049e684;
void __cdecl fn_0048b367(unsigned int code, const char *arg);

void *__fastcall Hp3ReadStreamBlock(const char *name, unsigned int *out_len) {
    void *s;
    int sz;
    void *buf;
    int got;
    if (!PDBOpenStream(g_0049e680, name, &s)) {
        fn_0048b367(0x12c, g_0049e684);
    }
    sz = StreamQueryCb(s);
    buf = malloc(sz);
    got = sz;
    if (!StreamRead(s, 0, buf, &got)) {
        fn_0048b367(0x12c, g_0049e684);
    }
    StreamRelease(s);
    *out_len = sz;
    return buf;
}
