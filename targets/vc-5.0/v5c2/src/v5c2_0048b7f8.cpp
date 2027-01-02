// 0x0048b7f8 MATCH flags=/O2 /Oy /G5 /Gy size=104
struct HP6_IOBUF {
    unsigned char pad[0x20];
};

__declspec(dllimport) extern HP6_IOBUF hp6_iob[];
__declspec(dllimport) int __cdecl hp6_fflush(HP6_IOBUF *fp);
__declspec(dllimport) int __cdecl hp6_write(int fd, const void *buf, unsigned int len);

int __fastcall Hp6StrEndsWith(const char *s, const char *suffix, int unused) {
    const char *ps = s;
    const char *pf = suffix;
    (void)unused;
    if (s[1] == '\0') {
        return 1;
    }
    while (ps[1] != '\0') {
        ps++;
    }
    while (pf[1] != '\0') {
        pf++;
    }
    while (*pf == *ps) {
        pf--;
        ps--;
    }
    return (ps == s && pf >= suffix);
}
