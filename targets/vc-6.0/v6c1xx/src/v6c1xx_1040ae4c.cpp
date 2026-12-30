// 0x1040ae4c MATCH flags=/Gy /O2 /Oy /G5 size=71
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern int l4_01_a(int x, __int64 v);
extern int l4_01_b(int x, __int64 v);

int l4_01(int x, __int64 v);

extern int l4_02_1(int a, int b, int z);
extern int l4_02_2(int c, int r);
extern int l4_02_3(int z, int r);
extern int l4_02_4(int op, int r);

int l4_02(int a, int b, int c);

extern int l4_03_g;
extern int l4_03_1(int g);
extern int l4_03_2(int z, int r, int a);
extern int l4_03_3(int z, int r);
extern int l4_03_4(int x, int r, int a, int b);

int l4_03(int x);

extern ushort l4_04_a(int b);
extern void l4_04_b(int a, ushort* out, int c, int d);

void l4_04(int a, int b, int c, int d, ushort* out);

struct L4_05A { uint f0, f4, f8; };
struct L4_05N { L4_05A* f0; };
extern L4_05N* l4_05_1(uint a, uint b, int k);
extern L4_05N* l4_05_2(L4_05N* n, uint a, int k);
extern void l4_05_3(L4_05N* n);

void l4_05(L4_05A* a, L4_05A* b);

struct L4_06 { int f0; int f4; };
extern int l4_06_1(void* a, int b, int c);
extern int l4_06_2(int op, int a, int b);
extern int l4_06_2b(int op, int a);
extern int l4_06_3(int a);

int l4_06(L4_06* a, int b, int c, int d);

struct L4_07 {
    virtual void v0();
    int f4; int f8;
    uchar bf1 : 2; uchar bf2 : 1; uchar pad : 5;
    L4_07(const L4_07& o);
};

L4_07::L4_07(const L4_07& o);

struct L4_08Base {
    virtual void v0();
    int f4; int f8;
    uchar bf1 : 2; uchar bf2 : 1; uchar pad : 5;
    L4_08Base(const L4_08Base& o) {
        f4 = 0;
        f8 = 0;
        bf1 = o.bf1;
        bf2 = o.bf2;
    }
};
struct L4_08 : L4_08Base {
    int f10;
    L4_08(const L4_08& o);
};

L4_08::L4_08(const L4_08& o);

struct L4_09 {
    ushort bf0 : 6; ushort bf6 : 1; ushort bf7 : 3; ushort bf10 : 2; ushort bf12 : 4;
};

void l4_09(L4_09* p, uchar mode) {
    switch (mode) {
    case 1: p->bf6 = 0; p->bf10 = 1; break;
    case 2: p->bf6 = 0; p->bf10 = 2; break;
    default: p->bf6 = 1; p->bf10 = 0; break;
    }
}

struct L4_10Res { uint pad[5]; void* f14; };
struct L4_10Item {
    L4_10Res* f0;
    L4_10Item* get(int flag);
};
struct L4_10Mgr {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual L4_10Item* find(int key, int flag);
};
extern void* l4_10_cache;
extern L4_10Mgr** l4_10_mgr;
extern int l4_10_key;

void* l4_10();

struct L4_11Obj {
    void* setFlag(int f);
};
struct L4_11Res { uint pad[5]; L4_11Obj* f14; };
struct L4_11Item {
    L4_11Res* f0;
    L4_11Item* get(int flag);
};
struct L4_11Mgr {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual L4_11Item* find(int key, int flag);
};
extern L4_11Obj* l4_11_cache;
extern L4_11Mgr** l4_11_mgr;
extern int l4_11_key;

L4_11Obj* l4_11();

extern int l4_12_g48;
extern short l4_12_g60;
extern void* l4_12_gac;
extern void l4_12_a(int k, int a, int b);
extern uchar l4_12_b(void* a, int b);

int l4_12(int unused, int b);

struct L4_13S { int f0; int f4; };
struct L4_13 {
    uchar p0; uchar b1; uchar p2[0x12]; int f14; uchar p18[0xc]; uchar bf24 : 3; uchar bf24h : 5; uchar p25[0xb]; int f30;
};
extern int l4_13_g;
extern int l4_13_1(L4_13* p, int a);
extern void l4_13_2(int r);

void l4_13(L4_13* p, L4_13S* s);

struct L4_14Sub { int f0; int f4; };
struct L4_14R { uchar p0; uchar b1; };
extern int l4_14_1();
extern int l4_14_2(int a, int b);
extern int l4_14_3(int op, void* a, int b, int c);
extern L4_14R* l4_14_4(int op, int a, int b);

void l4_14(L4_14Sub** p);

struct L4_15 {
    ushort w0; ushort w2; int f4; int f8; int fc;
    void l4_15_m();
};
extern void l4_15_fn(L4_15* copy);

void L4_15::l4_15_m();

struct L4_16 {
    ushort w0; ushort w2; int f4; int f8; int fc;
    void l4_16_m();
};
extern void l4_16_fn(L4_16* copy);

void L4_16::l4_16_m();

struct L4_17 {
    ushort w0; ushort w2; int f4; int f8; int fc;
    void l4_17_m(uchar flag);
};
extern void l4_17_fn(L4_17* tmp);

void L4_17::l4_17_m(uchar flag);
