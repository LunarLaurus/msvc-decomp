// 0x1045bd94 MATCH flags=/Gy /O2 /Oy /G5 size=70
typedef unsigned char uchar;
struct T19_Frame { int fd; uchar pad[0x24]; T19_Frame* prev; };
extern int g_104d1228;
extern T19_Frame* g_104d121c;
extern int (__cdecl *fn_104bc17c)(int);

int t19_45c997() {
    if (g_104d1228 <= 2) return 0;
    T19_Frame* f = g_104d121c;
    int d = g_104d1228;
    while (d > 2 && f->prev->fd != -1) { f = f->prev; d--; }
    int r = fn_104bc17c(f->fd);
    f->fd = -1;
    return r == 0;
}
