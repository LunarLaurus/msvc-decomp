// 0x1049b750 MATCH flags=/Gy /O2 /Oy /G5 size=101
#include <string.h>
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern uchar* x2b_0dcde(uchar* a, uchar* b);
extern uchar* x2b_4f8d1(uchar* a, uchar* b);

uchar* x2b_0df2d(uchar* a, uchar* b);

extern int x2b_0e54f(int a, int zero);
extern int x2b_35731(int a, int four);
extern int x2b_9aaad(int a);
extern int x2b_21af9(int a);
extern int x2b_11243(int op, int a);

int x2b_9aa7e(int a);

struct X2B_433 { int f0, f4; };
extern int x2b_gd74c8;
extern void x2b_1f3e5(X2B_433* p);
extern int x2b_15b4c(int zero);
extern int x2b_0ccbc_4(int op, int a, int b, int c);
extern int x2b_16bef(int op, X2B_433* a, int b);
extern void x2b_0ccbc_5(int op, int a, int b, int c);

void x2b_43315(int a, X2B_433* b);

struct X2B_GC { bool m_mark(void* p); };
extern X2B_GC x2b_g74034;
struct X2B_2ccN {
    X2B_2ccN* next; int f4; int f8;
    void mark() {
        x2b_g74034.m_mark(this);
        for (X2B_2ccN* n = next; n; n = n->next) {
            x2b_g74034.m_mark(&n->next);
            x2b_g74034.m_mark(&n->f4);
            x2b_g74034.m_mark(&n->f8);
        }
    }
};
extern X2B_2ccN* x2b_g240c;

void x2b_61279();

struct X2B_2cc2N { X2B_2cc2N* next; int f4; X2B_2cc2N* f8; };
struct X2B_2cc2 {
    X2B_2cc2N* f0;
    X2B_2cc2N* f4;
    void mark() {
        x2b_g74034.m_mark(this);
        for (X2B_2cc2N* n = f0; n; n = n->next) {
            x2b_g74034.m_mark(n);
            if (n->f8)
                x2b_g74034.m_mark(&n->f8);
        }
        x2b_g74034.m_mark(&f4);
        for (X2B_2cc2N* m = f4; m; m = m->next)
            x2b_g74034.m_mark(m);
    }
};
extern X2B_2cc2* x2b_g2408;

void x2b_612d1();

extern int x2b_60b784();
extern int x2b_60b917(int tok);
extern int x2b_60bbae(int tok, int a, int b);

int x2b_4d902();

extern void x2b_190d4(void* p, void (*fn)(void*));
extern void x2b_b6c73(void*);
extern void x2b_b694d(void*);
extern void x2b_b6a7f(void*);
extern void x2b_b6adb(void*);
extern void x2b_b6d3b(void*);
extern void* x2b_gd7b18;
extern void* x2b_gd8cf8;
extern void* x2b_gd8cfc;
extern void* x2b_gd8d00;
extern void* x2b_gd8d04;

void x2b_b6e0a();

struct X2B_9cc { int f0; ushort w4, w6; uchar b[8]; };
extern const char g_104cd8e8[];
extern const char g_104cd8dc[];
extern const char g_104cd8d4[];
extern void fn_1049b022(void* fp, const char* fmt, ...);

void x2b_9cc20(void* fp, X2B_9cc* p) {
    fn_1049b022(fp, g_104cd8e8, p->f0, p->w4, p->w6);
    fn_1049b022(fp, g_104cd8dc, p->b[0], p->b[1]);
    for (int i = 2; i < 8; i++)
        fn_1049b022(fp, g_104cd8d4, p->b[i]);
}

struct X2B_235 { int f0, f4, f8; };
extern int x2b_gd76c8;
extern int x2b_gd74ac;
extern int x2b_13fcb(int a, int b, int c, int d, int e, int f);
extern void x2b_143f8(int tbl, int k, int v);

void x2b_235ea(int k, X2B_235* p);

extern int x2b_0ccbc_3(int op, int a, int b);
extern int x2b_22215(int op, int a, int b);
extern int x2b_52b05();
extern int x2b_0ccbc_4b(int op, int a, int b, int c);

int x2b_b45cb(int a, int b, int c);

extern int x2b_4a9b2(int a);
extern void x2b_b14f5(int a, int b, int c, int d);

void x2b_b25b6(int a);

extern void x2b_b1637(int a, int b, int c, int zero, int d);

void x2b_b25e6(int a);

struct X2B_B2f { int f0, f4; };
extern int x2b_4a9d0(int a);
extern int x2b_19f7f(int a);

int x2b_b2f74(int a, X2B_B2f* b);

extern int x2b_gd764c;
extern int x2b_0e035(int a);
extern int x2b_0e9e0(int zero, int a, int one, int two, int three);
extern int x2b_1fe4e(int zero, int a);
extern void x2b_219b7(int a, int b);

void x2b_b56f1(int a);

extern int x2b_51e0d(void* src, void* tmp);
extern void x2b_51e34(void* tmp, void* src);
extern int x2b_9c2a2(void* src, void* tmp);
extern void x2b_9c2c9(void* tmp, void* src);

int x2b_9c175(void* src, int sz);

extern int x2b_gd8488;
extern int x2b_ge6a38;
extern int x2b_ge9108;
extern int x2b_0b1ef(int a, int* b, int c, int one);
extern int x2b_75fcd(int a, int one);
extern int x2b_0e9e0_3(int a, int b, int c);
extern int x2b_76099(int code, int a);

void x2b_76022();
