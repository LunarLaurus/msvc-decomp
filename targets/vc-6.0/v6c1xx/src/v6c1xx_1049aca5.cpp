// 0x1049aca5 MATCH flags=/Gy /O2 /Oy /G5 size=92
#include <string.h>
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct X2A_23e { int f0, f4; };
extern int x2a_1fe4e(int zero, int a, int one);
extern int x2a_1ebba(int one, int a, int b);
extern void x2a_21157(int a, X2A_23e* b);

void x2a_23e92(int a, X2A_23e* b);

struct X2A_Vt68 {
    virtual void v0()=0; virtual void v1()=0; virtual void v2()=0; virtual void v3()=0;
    virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0;
    virtual void v8()=0; virtual void v9()=0; virtual void v10()=0; virtual void v11()=0;
    virtual void v12()=0; virtual void v13()=0; virtual void v14()=0; virtual void v15()=0;
    virtual void v16()=0; virtual void v17()=0; virtual void v18()=0; virtual void v19()=0;
    virtual void v20()=0; virtual void v21()=0; virtual void v22()=0; virtual void v23()=0;
    virtual void v24()=0; virtual void v25()=0;
    virtual int* v68(int* out, int k) = 0;
};
extern X2A_Vt68* x2a_gd73e0;
struct X2A_084 { uchar pad[0x20]; int f20; };
extern void x2a_084e6(int a, X2A_084* b);

void x2a_084b8(int a, X2A_084* b);

extern uchar* x2a_0dcde(uchar* a, uchar* b);
extern uchar* x2a_4f8d1(uchar* a, uchar* b);

uchar* x2a_0df2d(uchar* a, uchar* b);

extern int x2a_0e54f(int a, int zero);
extern int x2a_35731(int a, int four);
extern int x2a_9aaad(int a);
extern int x2a_21af9(int a);
extern int x2a_11243(int op, int a);

int x2a_9aa7e(int a);

extern int x2a_15b4c(int zero);
extern int x2a_4a9b2(int a);
extern void x2a_b14f5(int a, int b, int c, int d);

void x2a_b25b6(int a);

struct X2A_529A { uchar pad[0x10]; int f10; };
struct X2A_529 { uchar b0, b1, b2, b3; uchar pad[0x24]; X2A_529A* f28; };
struct X2A_529R { uchar pad[0x1c]; uchar b1c; };
extern X2A_529R* x2a_43999(int a, int b);
extern uchar x2a_52a1b(int a, X2A_529* b);

uchar x2a_529ea(int a, X2A_529* b);

extern void x2a_b1637(int a, int b, int c, int zero, int d);

void x2a_b25e6(int a);

struct X2A_B2f { int f0, f4; };
extern int x2a_4a9d0(int a);
extern int x2a_0ccbc(int op, int a, int b);
extern int x2a_19f7f(int a);

int x2a_b2f74(int a, X2A_B2f* b);

struct X2A_831 { int f0, f4, f8, f0c, f10, f14; };
extern X2A_831* x2a_11814(int a, int b);
extern X2A_831* x2a_20625(X2A_831* a, int zero);

void x2a_83138(X2A_831* a, int b);

extern int x2a_gd764c;
extern int x2a_0e035(int a);
extern int x2a_0e9e0(int zero, int a, int one, int two, int three);
extern int x2a_1fe4e_2(int zero, int a);
extern void x2a_219b7(int a, int b);

void x2a_b56f1(int a);

struct X2A_313 { uchar pad[0x14]; int f14; short w18; uchar b1a; };
extern int x2a_gd75c0[];
extern void x2a_3133b(int a, int b);
extern void x2a_5309e(int a, int b);

void x2a_31302(int a, X2A_313* p);

extern int x2a_11781(int a);
extern int x2a_b67bc(int a);
extern int x2a_746f9(int a);

int x2a_74748(int a);

struct X2A_433 { int f0, f4; };
extern int x2a_gd74c8;
extern void x2a_1f3e5(X2A_433* p);
extern int x2a_0ccbc_4(int op, int a, int b, int c);
extern int x2a_16bef(int op, X2A_433* a, int b);
extern void x2a_0ccbc_5(int op, int a, int b, int c);

void x2a_43315(int a, X2A_433* b);

extern void* x2a_646093(void** out);
extern uint x2a_g70320;
extern uint x2a_g72ed4;
extern uint x2a_g2efc;
extern "C" __declspec(dllimport) uint __cdecl x2a_fwrite(const void* buf, uint sz, uint cnt, uint fp);
extern void x2a_643b80(int a, int b, uint c);

uint x2a_8dee1(uint n);

extern int fn_1045149a(void* src, void* tmp);
extern void fn_104514c1(void* tmp, void* src);
extern int fn_1049add2(void* src, void* tmp);
extern void fn_1049adf9(void* tmp, void* src);

int x2a_9c175(void* src, int sz) {
    if (sz == 8) {
        double d;
        int r = fn_1045149a(src, &d);
        fn_104514c1(&d, src);
        return r;
    }
    float f;
    int r = fn_1049add2(src, &f);
    fn_1049adf9(&f, src);
    return r;
}

struct X2A_43e {
    void m_33f0e(int* p, int a);
    void m_8a791(int base, int a, int* b);
    void m_33f3b();
};
extern uint x2a_gd7bd8;
extern int x2a_gda710;
extern X2A_43e x2a_geba70;

void x2a_8a6c5(int n);

struct X2A_44fN {
    uint next;
    void m_8b993();
};
struct X2A_GC { bool m_96a49(void* p); };
extern X2A_GC x2a_gecbc8;
struct X2A_44fM { void m_8b9cb(); };
struct X2A_44fM2 { void m_8b9ca(); };
extern X2A_44fM* x2a_gd7b60;
extern X2A_44fM2* x2a_gd7b68;
extern X2A_44fN* x2a_gd7b64;

void x2a_8b96f();

struct X2A_4e7b {
    uchar pad[0x14]; void* f14;
    bool m_5458e();
    bool m_9b9c5(int* a, int* b, int* c);
    bool get(int* a, int* b);
};

bool X2A_4e7b::get(int* a, int* b);

extern int x2a_g3108;
extern void x2a_63f8b0();
extern "C" __declspec(dllimport) uint __stdcall x2a_SetFilePointer(int h, int dist, int* hi, int method);
extern "C" __declspec(dllimport) int __stdcall x2a_ReadFile(int h, void* buf, uint len, uint* read, void* ov);
struct X2A_4c1I { uchar pad[0x10]; int f10; };
struct X2A_4c1 {
    uchar pad[0x10];
    X2A_4c1I* f10;
    int f14;
    int f18;
    uint f1c;
    int f20, f24;
    void* f28;
    void read(int h);
};

void X2A_4c1::read(int h);

extern uchar x2a_g2f09;
extern int x2a_g2a10;
extern int x2a_g2a14;
extern int x2a_3fabd(uchar* buf, int three, int a);
extern void x2a_43ef9(int op, uchar* buf);

void x2a_65312(int len, uchar* buf);
