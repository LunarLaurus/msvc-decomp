// 0x1042e5cd MATCH flags=/Gy /O2 /Oy /G5 size=59
#include <string.h>
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern char* fn_1042e608(int bufId, int mode, uint len);
struct W8XL1_09Buf {
    void m_begin(int f);
    void m_fmt(int n, int f, void* ap);
    void m_end();
};
struct W8XL1_09Chk {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10();
    virtual int m_44();
};
extern int w8xl1_g4f54;
extern int w8xl1_gf8d8;
extern W8XL1_09Buf w8xl1_g2edc;
extern W8XL1_09Chk* w8xl1_gd1d4;
extern char w8xl1_g08cc[];
extern void w8xl1_err3(int a, ...);
struct W8XL1_ModeRec { int f0; uint len; void* val; };
extern int w8xl1_modeFlag;
extern int w8xl1_mode;
extern W8XL1_ModeRec* w8xl1_modeRec;
extern void w8xl1_flushMode();
extern void w8xl1_emitMode(uint a, void* b, uint c);
extern uchar w8xl1_97flag;
extern uint w8xl1_97crc;
extern uint w8xl1_97pos;
extern uint __stdcall w8xl1_97crc16(uchar* buf, uint len, uint crc);
extern void w8xl1_97write(int kind, ushort* buf);
struct W8XL1_14 { int a, b, c, d, e; };
extern volatile W8XL1_14 w8xl1_4014;
struct W8XL1_S22 { uchar pad[0x20]; uint f20; };
extern void* w8xl1_g22_tbl;
extern void w8xl1_g22_lookup(void* t, uint k);
struct W8XL1_Sub40 { uchar pad[0x3c]; int f3c; void m_a(int x); int m_b(); };
extern void w8xl1_g40_c(int f3c);
struct W8XL1_Obj40 { uint f0; W8XL1_Sub40* sub; void w8xl1_do(int x); };
extern void w8xl1_fwrite(void* p, uint sz, uint n, void* fp);
extern void w8xl1_err65(int a, int b, const char* c);
struct W8XL1_05Buf {
    uchar* start; uchar* cur;
    void w8xl1_flush(uchar* fp, const char* name);
};
struct W8XL1_G20 {
    uchar pad[0x10]; int f10;
    void m_a(int a, int b);
    void w8xl1_07_run(int* out);
    void w8xl1_08_run(int* out);
};
struct W8XL1_IdOwner { uint id; };
extern uint w8xl1_allocRange(uint x);
struct W8XL1_BfId {
    W8XL1_IdOwner* owner; uint f4;
    uint low : 3; uint id : 29;
    uint w8xl1_getId();
    uint w8xl1_getIdSlow();
};
struct W8XL1_G1 { int x; };
struct W8XL1_G2 { void m_a(W8XL1_G1* p); };
extern W8XL1_G1 w8xl1_g1;
extern W8XL1_G2 w8xl1_g2;

void w8xl1_append(int bufId, const char* s) {
    uint n = strlen(s);
    char* d = fn_1042e608(bufId, 1, n);
    memcpy(d, s, n);
}
