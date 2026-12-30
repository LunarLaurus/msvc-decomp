// 0x1063cbb8 MATCH flags=/Gy /O2 /Oy /G5 size=59
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern char* fn_1063d79b(int bufId, int mode, uint len);
struct W8CF2_03 { uchar b0; uchar pad[0x23]; uchar b24; uchar pad2[3]; };
struct W8CF2_04N { uchar* item; W8CF2_04N* next; };
extern uchar w8cf2_d13d;
extern uchar w8cf2_64b5ee(uchar* p);
extern void w8cf2_64b5ac(uchar* p);
extern uchar* w8cf2_f81c;
extern uchar w8cf2_2008[];
extern uchar w8cf2_2108[];
struct W8CF2_T16 { ushort w0; ushort w2; int f4; int f8; int f0c; };
extern void w8cf2_602886(W8CF2_T16* p);
struct W8CF2_06 {
    ushort w0; ushort w2; int f4; int f8; int f0c;
    void w8cf2_06_clear();
};
struct W8CF2_07 {
    int f0; int f4; ushort f8; ushort fa; uchar fc;
    void w8cf2_07_init(uchar k, int a, int b, ushort c, uchar d);
};
struct W8CF2_08S { uchar* m_602bcd(); };
extern W8CF2_08S w8cf2_4f54;
struct W8CF2_08V { virtual void v0() = 0; virtual void v1() = 0; virtual void v2(uchar* p) = 0; };
struct W8CF2_08P { W8CF2_08V* vt; };
extern W8CF2_08P* w8cf2_4f58;
extern int w8cf2_6053dd(int tok);
extern int w8cf2_620db5();
struct W8CF2_09B { ushort w0; };
struct W8CF2_09A { uchar pad[0x14]; W8CF2_09B* b; };
struct W8CF2_09 { uchar b0; uchar b1; uchar b2; uchar b3; int f4; W8CF2_09A* a; };
struct W8CF2_10 {
    uint base; uint pos; uint len;
    int m_60cf65(int delta);
    int w8cf2_10_reserve(int n, uint* out);
};
struct W8CF2_11B { ushort w0; ushort w2; };
struct W8CF2_11 { uchar b0; uchar b1; ushort w2; W8CF2_11B* b; };
extern int w8cf2_625913(ushort w);
struct W8CF2_12 {
    ushort w0; ushort w2; int f4; int f8; int f0c;
    void w8cf2_12_or(ushort mask);
};
struct W8CF2_13B { uchar b0; uchar b1; uchar b2; };
struct W8CF2_13 { ushort w0; uchar pad[6]; W8CF2_13B* b; };
extern uchar w8cf2_f8cc;
extern void w8cf2_643ad9(int code, void* p);
struct W8CF2_14N { uint next; };
struct W8CF2_14S { void m_644ffc(); };
extern W8CF2_14S* w8cf2_29c0;
extern W8CF2_14N* w8cf2_29c4;
struct W8CF2_14GC { uchar m_64d138(void* p); };
extern W8CF2_14GC w8cf2_gc;
extern void w8cf2_644fc9(uint p);
struct W8CF2_15 {
    uchar pad[0x24]; uchar b24; uchar pad2[3];
    void m_607684();
};
extern char w8cf2_2a3d[];
extern void* w8cf2_609d24(char* s, int z);
extern W8CF2_15* w8cf2_6357b9(void* p);
extern uchar* w8cf2_cc68;
extern int w8cf2_60273e(int a);
extern int w8cf2_626124(uchar* dst, int src, int z);
extern void w8cf2_626167(int len);
extern int w8cf2_60b6f4();
extern int w8cf2_60b917(int tok);
extern int w8cf2_60bbae(int tok, int a, int b);

void w8cf2_01_append(int bufId, const char* s) {
    uint n = strlen(s);
    char* d = fn_1063d79b(bufId, 1, n);
    memcpy(d, s, n);
}
