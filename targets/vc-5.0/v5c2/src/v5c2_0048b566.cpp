// 0x0048b566 MATCH flags=/O2 /Oy /G5 /Gy size=24
struct HP4_MOD_PAIR {
    unsigned int lo;
    unsigned int hi;
};

__declspec(dllimport) int __cdecl hp4_msf_open_mod_at(void *mod, int off, int mode, HP4_MOD_PAIR *out, int zero);
void __cdecl fn_0048b57e(const char *a, const char *b, char *ap);

void __cdecl Hp4CallVfmt3(const char *a, const char *b, ...) {
    char *ap = (char *)&b + sizeof(b);
    fn_0048b57e(a, b, ap);
}
