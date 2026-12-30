// 0x106284ab MATCH flags=/Gy /O2 /Oy /G5 size=70
typedef unsigned char uchar;
struct T19_Frame { int fd; uchar pad[0x24]; T19_Frame* prev; };
extern int g_1065d220;
extern T19_Frame* g_1065d214;
extern int (__cdecl *fn_10652144)(int);

int t19_629418() {
    if (g_1065d220 <= 2) return 0;
    T19_Frame* f = g_1065d214;
    int d = g_1065d220;
    while (d > 2 && f->prev->fd != -1) { f = f->prev; d--; }
    int r = fn_10652144(f->fd);
    f->fd = -1;
    return r == 0;
}
