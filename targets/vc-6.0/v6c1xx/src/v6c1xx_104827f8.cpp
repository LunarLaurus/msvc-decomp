// 0x104827f8 MATCH flags=/Gy /O2 /Oy /G5 size=57
#include <stdio.h>
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct L3_01 { int f0; int f4; };
extern int l3_01_emit(int a, int b, L3_01* c, int d);

int l3_01(int a, int b, L3_01* c);

extern int l3_02_a(int x, int k, int m, int z);
extern int l3_02_b(int b, int r);
extern int l3_02_c(int r);

int l3_02(int a, int b);

struct L3_03 { uchar b0; uchar pad[0x13]; L3_03** sub; };

int l3_03(L3_03* p);

struct L3_04 { ushort f0; ushort f2; uint f4; uchar f8[4]; };
extern uint l3_04_a(int op, ushort w2, uchar* f8);
extern void l3_04_b(L3_04* p, int op, uint flags);

void l3_04(L3_04* p);

struct L3_05 { uchar b0, p1, p2, b3, b4; uchar pad[0xf]; void* f14; uchar pad2[0xf]; uchar b27; };

int l3_05(L3_05* p);

struct L3_06E { uint d[4]; };
struct L3_06 { uint pad[4]; int count; uint f14; L3_06E* arr; };
extern void l3_06_cb(L3_06E* e, int b, L3_06* p);

void l3_06(L3_06* p, int b);

struct L3_07O { uint pad[4]; int f10; };
struct L3_07G { ushort cnt; ushort pad; uint f4; L3_07O** arr; };
extern L3_07G* l3_07_g;
extern void l3_07_a();
extern void l3_07_b(int x);

void l3_07(uchar flag);

struct L3_08N { int f0; int f4; };
struct L3_08P { uchar pad[0x14]; int f14; };
extern int l3_08_1(int a);
extern int l3_08_2(int a, int b);
extern L3_08N* l3_08_3(int a, int b);
extern int l3_08_dup(int x);

L3_08N* l3_08(L3_08P* p);

struct L3_09 {
    uchar pad[0x1c]; L3_09* f1c; L3_09* f20; int f24; int f28; int f2c; int f30; int f34; int f38; uchar b3c;
    void l3_09_m(int a, int b, int c, int d, L3_09* parent);
};

void L3_09::l3_09_m(int a, int b, int c, int d, L3_09* parent);

struct L3_10S { uchar pad[0x18]; int f18; };
struct L3_10C { L3_10S* f0; };
struct L3_10B { uchar pad[8]; L3_10C* f8; };
struct L3_10A { uchar pad[0xc]; L3_10B* fc; uchar pad2[0x2b]; uchar b3b; };
struct L3_10P { uchar pad[0x28]; L3_10A* f28; };
extern int l3_10_1(L3_10S* s);
extern int l3_10_2(int x, L3_10P* p, L3_10S* s);

int l3_10(L3_10P* p);

struct L3_11N { uchar b0; uchar pad[0xf]; L3_11N* f10; };
struct L3_11 {
    L3_11N* f0;
    L3_11N* arr[9];
    L3_11* l3_11_ctor(L3_11N* p);
};

L3_11* L3_11::l3_11_ctor(L3_11N* p) {
    f0 = p;
    for (int i = 0; i < 9; i++) arr[i] = 0;
    if (p) {
        arr[0] = p;
        while (arr[0]->b0 != 0x70)
            arr[0] = arr[0]->f10;
    }
    return this;
}

struct L3_12T { uchar b0; uchar pad[0x17]; short w18; };
struct L3_12P { L3_12T* f0; int f4; L3_12T* f8; };
struct L3_12G { int f0; void* items[1]; };
extern L3_12G* l3_12_g;
extern void l3_12_fn(void* a, void* b);

void l3_12(L3_12P* p);

struct L3_13T { uchar pad[0x14]; int f14; short w18; uchar b1a; };
struct L3_13G { int f0; void* items[1]; };
extern L3_13G* l3_13_g;
extern void l3_13_fn(uchar* out, void* b, int c, int d);

void l3_13(uchar* out, L3_13T* t);

struct L3_14O { int get(); };
extern int l3_14_2(int a);
extern int l3_14_3(int a, int b);
extern int l3_14_4(int a, int b);
extern int l3_14_5(int a);
extern int l3_14_6(int a);
extern int l3_14_7(int op, int a);

int l3_14(L3_14O* a);

struct L3_15 {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    uchar b34, p35, p36, p37;
    int f38;
    uchar b3c, b3d;
    void l3_15_init(int a, int b, uchar c, uchar d);
};

void L3_15::l3_15_init(int a, int b, uchar c, uchar d);

struct L3_16 { uchar b0; uchar pad[3]; L3_16* next; int count; };

int l3_16(L3_16* p, L3_16** out);

extern int l3_17_1(int a);
extern int l3_17_2(int a, int b, int c, int d);
extern int l3_17_3(int a);
extern int l3_17_4(int a);

int l3_17(int a);

extern int l3_18_g0;
extern int l3_18_g1;
extern int l3_18_g2;
extern int l3_18_src;
extern int l3_18_dst[7];
struct L3_18 {
    int f0, f4, f8, fc, f10;
    int arr[7];
    int f30, f34, f38, f3c, f40;
    short w44;
    void l3_18_m();
};

void L3_18::l3_18_m();

struct L3_19A { int m(int x); };
extern const char* l3_19_2(int a);
extern const char l3_19_fmt[];
struct L3_19 {
    uchar pad[0x184]; int f184;
    char* l3_19_m(L3_19A* a, char* buf, int len);
};

char* L3_19::l3_19_m(L3_19A* a, char* buf, int len);

extern const char l3_20_A[];
extern const char l3_20_v[];
extern const char* l3_20_tbl[];
extern void l3_20_emit(const char* s);

void l3_20(uchar c);

struct L3_21T { uchar pad[6]; short w6; };
struct L3_21G { int f0; L3_21T* items[1]; };
extern L3_21G* l3_21_g;
extern int* l3_21_fn(int a, int b, L3_21T* t);

int* l3_21(L3_21T* t);

extern int l3_22_g;
extern int l3_22_a(int x, int a, int b);
extern int l3_22_b(int x);
extern int l3_22_c(int op, int x);

int l3_22(int a, int b);

struct L3_23Sub { int get(); };
struct L3_23;
typedef void (__fastcall* L3_23Fn)(L3_23*);
struct L3_23Row { L3_23Fn fn; uint tag; };
extern L3_23Row l3_23_tbl[];
struct L3_23 {
    uint f0, f4; L3_23Sub* f8; L3_23Sub* fc; int f10, f14, f18;
    uchar pad[0x32]; uchar b4e : 1;
    void l3_23_m();
};

void L3_23::l3_23_m();
