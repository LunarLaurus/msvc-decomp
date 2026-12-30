// 0x104b31cb MATCH flags=/Gy /O2 /Oy /G5 size=62
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

struct W7X2_Buf {
    uchar* cur;
    uint avail;
    char m_8acf1();
    void m_048b65a(uchar ch, uint n);
};

void W7X2_Buf::m_048b65a(uchar ch, uint n);

extern char w7x2_s23d8[];
extern char w7x2_s2270[];
extern char w7x2_s23ec[];
struct W7X2_9c457 { void m(const char* s); };

void f_049f410(W7X2_9c457* o, int k);

extern ushort w7x2_536ca(int b, int d);
extern void w7x2_5340e(int a, ushort* c, int b, int d);

void f_045368d(int a, int b, int d, ushort* c);

extern int w7x2_8e549(int a, int b);
extern int w7x2_74a2e(int x);
extern char w7x2_s16ac[];
extern "C" __declspec(dllimport) int __cdecl w7x2_snprintf(char*, int, const char*, int);
struct W7X2_8f8 {
    uchar pad[0x184];
    int f184;
    char* m_048f8fd(int a, char* buf, int sz);
};

char* W7X2_8f8::m_048f8fd(int a, char* buf, int sz);

extern int w7x2_g75f8;
extern int w7x2_13fcb(int a, int b, int c, int d, int e, int f);
extern void w7x2_143f8(int h, uchar* b, int a);

void f_04b94eb(int a, uchar* b);

extern "C" __declspec(dllimport) int __cdecl w7x2_vsnprintf(char*, int, const char*, char*);

void f_049c4f2(W7X2_9c457* o, const char* fmt, ...);

struct W7X2_Node {
    W7X2_Node* next;
    int f4;
    uchar* f8;
};
extern char fn_104b3253(W7X2_Node* n);

W7X2_Node* f_04b4eb3(W7X2_Node* n) {
    while (n) {
        uchar* t = n->f8;
        if ((t[0] & 0x1f) != 0xf)
            break;
        if ((t[0x1a] & 1) || (*(int*)(t + 0x14) && !fn_104b3253(n)))
            return n;
        n = n->next;
    }
    return 0;
}

struct W7X2_2b5 { uchar b0; uchar pad[0xf]; int f10; };
extern W7X2_2b5* w7x2_06d42(int i);

W7X2_2b5* f_042b5d7(int val);

struct W7X2_Seg {
    uchar* cur;
    uchar* end;
    uchar pad[0x18];
    void grow();
    void* alloc(int n) {
        uchar* r = cur;
        cur += n;
        if (cur > end)
            grow();
        return r;
    }
};
extern W7X2_Seg w7x2_segs[];
struct W7X2_S12 { int f0; int f4; int f8; };

W7X2_S12* f_04b4b7b(W7X2_S12* src, int idx);

struct W7X2_S16 { int f0; int f4; int f8; int f0c; };

W7X2_S16* f_04b0768(int a, int b, int c, int idx);

W7X2_S16* f_04b07a8(W7X2_S16* src, int idx);

struct W7X2_5a3 { short w0; ushort w2; int f4; short w6; };
extern W7X2_5a3* w7x2_g75c0[];
extern W7X2_5a3** w7x2_0c5dc(int z, W7X2_5a3* prev, W7X2_5a3* s);

W7X2_5a3** f_045a3fa(W7X2_5a3* s);

struct W7X2_0e8;
typedef void (W7X2_0e8::*W7X2_Fn0e8)();
extern W7X2_Fn0e8 w7x2_dispTbl[];
struct W7X2_0e8 {
    int f0; int f4; int f8; int f0c; int f10; int f14; int f18;
    uchar pad[0x32];
    uint bf4e : 1;
    uint rest : 7;
    int m_0e91e(int x);
    void m_040e8dc();
};

void W7X2_0e8::m_040e8dc();

struct W7X2_189 { uchar b0; uchar b1; ushort w2; int f4; int f8; int f0c; };
extern int w7x2_1c2b1(W7X2_189* p);
extern int w7x2_3372c(W7X2_189* p);
extern int w7x2_1cac7(W7X2_189* p);

int f_0418915(W7X2_189* p);

extern void w7x2_44ba1();
extern void w7x2_44c85();
struct W7X2_SDesc { uchar pad[0xc]; uchar flags; uchar pad2[7]; };
struct W7X2_Seg2 {
    uchar pad[0x20];
    char m_44bd7(W7X2_SDesc* d, int z);
    void m_96ae3();
};
extern W7X2_SDesc w7x2_sdescs[];
extern W7X2_Seg2 w7x2_segs2[];

void f_0444b5f();

struct W7X2_Blk {
    W7X2_Blk* next;
    uchar items[0x13 * 0x24];
};
extern W7X2_Blk* w7x2_g741c;
extern W7X2_Blk* w7x2_g7420;
extern int w7x2_g7b8c;
extern void w7x2_4235e(uchar* item);

void f_044231b();

struct W7X2_Arr { short n; ushort cap; int f4; int* items; };
struct W7X2_53b { uchar pad[0x14]; W7X2_Arr* a[2]; };
extern void w7x2_31586(int x);

void f_0453b6d(W7X2_53b* p);

extern int w7x2_01b21(W7X2_S16* copy);
struct W7X2_84a {
    int f0; int f4; W7X2_S16* f8;
    void m_0484a15(int val);
};

void W7X2_84a::m_0484a15(int val);

extern "C" __declspec(dllimport) int __cdecl w7x2_fwrite(void*, int, int, uchar*);
extern void w7x2_8a233(int a, int b, int c);
struct W7X2_9c5 {
    uchar* beg;
    uchar* end;
    void m_049c530(uchar* fp, int name);
};

void W7X2_9c5::m_049c530(uchar* fp, int name);

extern void* w7x2_vt6df4;
struct W7X2_95d {
    void* vt;
    int f4; int f8; int f0c; int f10; int f14; int f18; int f1c; int f20; int f24;
    void m_base(int f8, int a);
    W7X2_95d* m_0495df2(W7X2_95d* src, int a);
};

W7X2_95d* W7X2_95d::m_0495df2(W7X2_95d* src, int a);

struct W7X2_O4 { int f0; int f4; };
extern int w7x2_g8c84;
extern char w7x2_g8c88;
extern W7X2_O4* w7x2_gcff0;
extern int w7x2_g8c90;
extern int w7x2_gcffc;
extern int w7x2_g8c78;
extern void w7x2_19ebc(W7X2_O4** pp, int four);

void f_0420267();

struct W7X2_861 { int f0; char* buf; uint beg; uint end; };
extern W7X2_861* w7x2_276f0(int a);

char* f_04861e6(int a);

struct W7X2_535 { uchar pad[0x14]; int a[2]; };
extern W7X2_535* w7x2_535fe(W7X2_535* p, int c);
extern void w7x2_52d35(int x, int y, int b);

W7X2_535* f_04535b7(W7X2_535* p, int b, int c);

struct W7X2_69a {
    uchar pad[2]; uchar b2; uchar pad2[5]; void* f8;
    void m_09ef1();
};
extern char w7x2_g7d29;
extern void* w7x2_0e54f(void* s, int z);

void* f_0469add(W7X2_69a* p);

struct W7X2_T4 { uchar b0; uchar pad[3]; W7X2_T4* f4; };
struct W7X2_774 { uchar pad[0x14]; W7X2_T4* f14; };
extern void w7x2_4b065(W7X2_774* p);
extern int w7x2_g7bd4;
extern char w7x2_sztab[];
extern int w7x2_g9108;

void f_0477476(W7X2_774* p);

struct W7X2_1bf {
    int f0;
    W7X2_1bf* f4;
    int f8;
    int f0c[7];
    uchar pad[0x33];
    uchar b5b;
    void m_055bf(uchar* s);
    void m_0168d();
    void m_04291();
    void m_04aa4(int neg1);
    void m_041bf1b(uchar* s);
};

void W7X2_1bf::m_041bf1b(uchar* s);

extern char w7x2_gf8_cc;
extern W7X2_9c457* w7x2_gf28;
extern char w7x2_s40fc[];
extern char w7x2_s1320[];
extern void w7x2_9cc85(W7X2_9c457* o, int a);

void f_049ccea(int a, int b, int c);

extern W7X2_9c457* w7x2_gf34;
extern char w7x2_s4f58[];
extern char w7x2_s4ee8[];
extern void w7x2_9efa2(int d, uchar* c, int z);

void f_04a17be(int a, int b, uchar* c, int d);

extern char w7x2_b4f3b_2(W7X2_Node* n);

W7X2_Node* f_04b4ef1(W7X2_Node* n);

struct W7X2_23e { uchar pad[0x28]; int f28; W7X2_23e* f2c; };
extern void w7x2_0e0a3(int five);
extern void w7x2_0e4e2();

W7X2_5a3* f_0423e47(W7X2_23e* p, W7X2_5a3* s);

struct W7X2_Evt24 { uchar b[0x18]; };
extern int w7x2_g73cc;
extern W7X2_Evt24 w7x2_evtInit;
struct W7X2_I4 { virtual void v0() = 0; virtual void m4() = 0; };
extern W7X2_I4* w7x2_g73e0;
extern void w7x2_06ed4(W7X2_Evt24* e);

void f_0469f6c();

extern uchar w7x2_1efe2(uchar a, uchar b);

uchar f_046d9c2(W7X2_Node* n);

struct W7X2_a7b {
    int f0;
    uchar pad[0x28];
    uchar b2c;
    uchar pad2[3];
    W7X2_a7b* m_a948b(int a, int b, int z, int one);
    char m_aad95();
    void m_aaa3a();
    
    int m_04a7b8c(int a, int b) {
        return 0; 
    }
};

struct W7X2_427 { void* vt; int f4; };
extern W7X2_427* w7x2_g73e4;
extern void* w7x2_g73e8;
extern void* w7x2_vt6c58;
extern "C" __declspec(dllimport) void __stdcall w7x2_fn158(int);
extern void w7x2_0cef3(void* p);

void f_0442741();

extern int w7x2_g74c8;
extern int w7x2_g8488;
extern int w7x2_0b1ef(int a, int* p, int b);
extern void w7x2_ad8cc(int x);

void f_04ad90d();

struct W7X2_3dc {
    int f0; int f4; W7X2_O4* f8; int f0c; int f10; W7X2_189* f14;
};
extern int w7x2_336d4(ushort* dst, int x);

ushort f_043dcc8(int kind, W7X2_3dc* p, ushort* out);

struct W7X2_6e1 { uchar pad[0x1c]; int f1c; };
struct W7X2_7534 { uchar pad[0x210]; int f210; uchar pad2[8]; char f21c; char f21d; char f21e; char f21f; };
extern W7X2_7534* w7x2_g7534;
extern void w7x2_8a18c(int code, int val);

int f_046e112(int a, int b, W7X2_6e1* c, W7X2_6e1* d);

extern int w7x2_0c826(W7X2_5a3* s);
extern int w7x2_7e4e6(W7X2_5a3* s, W7X2_5a3* b);

int f_047e498(W7X2_5a3* s);

struct W7X2_1ee {
    uchar pad[6]; short w6; uchar pad2[0x1d]; uchar b25; uchar pad3[8]; short w2e;
};
extern int w7x2_1f29c(int a, int b);

int f_041eec5(char flag, int b, W7X2_1ee* c, int* out);

struct W7X2_2ea { int f0; int f4; int f8[2]; int f10; };
struct W7X2_2eap { uchar pad[0x28]; W7X2_2ea* f28; };
extern int w7x2_2918b(int x, int z, void* fn);
extern void w7x2_314cf();
extern void w7x2_531a2();

void f_042ea08(W7X2_2eap* p);

extern uchar* w7x2_g6a88;
extern int w7x2_ge98c;
extern void w7x2_079ee(int c);
extern void w7x2_5623b();
extern void w7x2_562cf();

void f_04561eb();

extern int w7x2_g7444;
extern int w7x2_g80b4;
extern int w7x2_gba68;
extern int w7x2_8d80c(int a, int* pb);

int f_048dee1(int a, int b);

extern int* w7x2_2f46d(int a);
extern int w7x2_2b1cd(int a, int b, int* c, int z);
extern void w7x2_2fd01(int x, int b);

void f_042fe43(int a, int b, int* c);

extern char w7x2_s1334[];
extern char w7x2_s2408[];
extern char w7x2_s1330[];
extern void* w7x2_27609();
extern void w7x2_338f9(void* dst, const char* s);

void* f_048566d(uchar a, W7X2_3dc* b);

extern int w7x2_11814(uchar* p, int z);
struct W7X2_Iter { void* vt; int f4; char m_21b26(uchar* p); };

int f_04b2e7c(uchar* p);

extern int w7x2_0d78b(int a, uchar* b, int z);
extern void w7x2_0df07(int x, uchar* n);
extern int w7x2_33e17(int a, uchar* b);
extern void w7x2_33ea6(int x, uchar* n);

void f_040deb3(int a, uchar* b);

extern void w7x2_91330(int c);
struct W7X2_910 {
    uchar pad[0xe4];
    int f0; int f4; int f8; int f0c;
    void m_04910f8(int a, int b, int c);
};

void W7X2_910::m_04910f8(int a, int b, int c);

extern void w7x2_3dc90(W7X2_189* p);
extern ushort w7x2_3dcaa(W7X2_189* p);
extern int w7x2_26e62(ushort* dst, __int64 v);

ushort f_043dc3a(int kind, W7X2_3dc* p, ushort* out);

struct W7X2_75a { uchar b0; uchar b1; ushort w2; int f4; int f8; };
extern void* w7x2_75a64(void* a, ushort w2, int f8);

void* f_0475ae3(void* a, W7X2_75a* b);

struct W7X2_2cc { uchar pad[0x30]; int f30; uchar pad2[6]; uchar b3a; };
struct W7X2_2ccp { uchar pad[0x28]; W7X2_2cc* f28; };
extern int w7x2_0109d(int z, int five);

void f_042cc14(W7X2_2ccp* p);

struct W7X2_52d { short n; ushort cap; int f4; int* items; };
extern void w7x2_31250(int a, int b, int c);

void f_0452d35(W7X2_52d* a, W7X2_52d* b, int c);

extern int w7x2_0ce17(int dst, int x);

int f_042918b(W7X2_52d* a, int c, int (*fn)(int, int));

extern int w7x2_g75d8;
extern int w7x2_g8208;
extern int w7x2_7c1b3(int a, int b, int c);

void f_047c122(char flag, int a, int b, int c);

extern int w7x2_g7b38;
extern ushort w7x2_g8138;
extern int w7x2_43e5c(uchar* p);

void f_049c00a();

extern int w7x2_51e0d(int a, int* pb);
extern void w7x2_51e34(int* pb, int a);
extern int w7x2_9c2a2(int a, int* pb);
extern void w7x2_9c2c9(int* pb, int a);

int f_049c175(int a, int b);

extern int w7x2_g69c8;
extern int w7x2_g69fc;
extern int w7x2_g69ec;
extern char w7x2_g69f0;
struct W7X2_I10 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual int m10(uchar* beg, int sz) = 0;
};
struct W7X2_8d7 {
    uchar* beg;
    uchar* end;
    uchar pad[0x10];
    char b18;
    uchar pad2[0x10b];
    W7X2_I10* f124;
    void m_8d5e5();
    void m_048d786();
};

void W7X2_8d7::m_048d786();

struct W7X2_V38 { void* pad[14]; int (__stdcall *m38)(void*, int, int); };
struct W7X2_I38 { W7X2_V38* v; };
extern int w7x2_gcfd8;
extern char w7x2_gf3c;
extern char w7x2_s4138[];
extern void w7x2_8a292(int hr, int a, int b, int c);

char f_049d023(W7X2_I38* o, int a, int b);

extern int w7x2_g7b44;
extern int w7x2_g7b48;
extern int w7x2_g7b10;
extern int w7x2_g8840;
extern int w7x2_g8844;
extern int w7x2_g81c8;
struct W7X2_T9a { int f0; uchar pad[0x10]; int f14; };
struct W7X2_99a { W7X2_T9a* m_099be(int x); };
struct W7X2_I0c {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual W7X2_99a* m0c(int id, int one) = 0;
};
struct W7X2_P0c { W7X2_I0c* f0; };
extern W7X2_P0c* w7x2_g7534p;
extern int w7x2_844b0(int x, int c);
extern int w7x2_83c0f(int x);

void f_049aaad();

void f_049abe8();

void f_04746f9();

extern void w7x2_43d51();
struct W7X2_961 {
    int f0; int f4; int f8; int f0c; int f10; int f14;
    int f18; int f1c; int f20; int f24; int f28; int f2c;
    int f30; int f34; int f38; int f3c;
    int m_95aae();
    void m_5578b(int a);
    void m_04961ec(int a);
};
extern "C" __declspec(dllimport) int __stdcall w7x2_WriteFile(int, int, int, int*);

void W7X2_961::m_04961ec(int a);
