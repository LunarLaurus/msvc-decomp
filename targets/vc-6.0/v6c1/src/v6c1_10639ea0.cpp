// 0x10639ea0 MATCH flags=/Gy /O2 /Oy /G5 size=17
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern uchar w1c_g2f09;
extern int w1c_g2a10;
extern int w1c_g2a14;
extern int __stdcall w1c_61ffb7(uchar* buf, int three, int a);
extern void w1c_625512(int op, uchar* buf);

void w1c_6308f0(int len, uchar* buf);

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

bool W1C_4e6::ensure();

struct W1C_Flag {
    ushort w;
    int test();
};

int W1C_Flag::test() {
    if ((w & 0x100) || (w & 0x200))
        return 1;
    return 0;
}
