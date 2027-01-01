// 0x0048b321 MATCH flags=/O2 /Oy /G5 /Gy size=70
struct HP4_MOD_PAIR {
    unsigned int lo;
    unsigned int hi;
};

__declspec(dllimport) int __cdecl hp4_msf_open_mod_at(void *mod, int off, int mode, HP4_MOD_PAIR *out, int zero);
extern int g_00497fb0;
void __cdecl fn_0048b367(unsigned int code, const char *arg);
char *__fastcall fn_0048b6e8(char *dst, int arg);
void __cdecl fn_0048b3d0(int cap, char *dst, char *src, char *ap);

void __cdecl Hp4EmitDiagLimit(char *buf, ...) {
    char *ap = (char *)&buf + sizeof(buf);
    char *name = fn_0048b6e8(buf + 0x7d0, 0);
    fn_0048b3d0(0x7d0, buf, name, ap);
    g_00497fb0++;
    if (g_00497fb0 > 0x64) {
        fn_0048b367(3, (const char *)0x64);
    }
}
