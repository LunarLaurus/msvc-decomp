// 0x104646f2 MATCH flags=/Gy /O2 /Oy /G5 size=108
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern uchar g_104d20b1;
extern int g_104d1bb0;
extern int g_104d1bb4;
extern int __stdcall fn_10440f91(uchar* buf, int three, int a);
extern void fn_1043f550(int op, uchar* buf);
extern int w1x_74748(int f3c);
extern int w1x_9ac30(int f3c);

void w1x_465312(int len, uchar* buf) {
    int pad = (-(len + 2)) & 3;
    uchar* p = buf + len + 2;
    uint i = pad;
    uchar fill = (uchar)(pad - 0x10);
    while (i-- != 0)
        *p++ = fill--;
    len += pad;
    *(ushort*)buf = (ushort)len;
    if (g_104d20b1)
        g_104d1bb0 = fn_10440f91(buf, 3, g_104d1bb0);
    fn_1043f550(0xb, buf);
    g_104d1bb4 += len + 2;
}
