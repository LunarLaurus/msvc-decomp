// 0x1062fac2 MATCH flags=/Gy /O2 /Oy /G5 size=108
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern uchar g_1065def9;
extern int g_1065da00;
extern int g_1065da04;
extern int __stdcall fn_1061f946(uchar* buf, int three, int a);
extern void fn_1062443a(int op, uchar* buf);
struct W1C_VtC {
    virtual void v0()=0; virtual void v1()=0; virtual void v2()=0;
    virtual int vc(char* buf) = 0;
};
extern const uchar w1c_guid[];
extern bool w1c_64e81e(W1C_VtC* p, const uchar* g, void** out);
extern void w1c_643ad9(int code, int a);
struct W1C_4e6 {
    W1C_VtC* f0;
    uchar pad[0x10];
    void* f14;
    bool ensure();
};
struct W1C_Flag {
    ushort w;
    int test();
};

void w1c_6308f0(int len, uchar* buf) {
    int pad = (-(len + 2)) & 3;
    uchar* p = buf + len + 2;
    uint i = pad;
    uchar fill = (uchar)(pad - 0x10);
    while (i-- != 0)
        *p++ = fill--;
    len += pad;
    *(ushort*)buf = (ushort)len;
    if (g_1065def9)
        g_1065da00 = fn_1061f946(buf, 3, g_1065da00);
    fn_1062443a(0xb, buf);
    g_1065da04 += len + 2;
}
