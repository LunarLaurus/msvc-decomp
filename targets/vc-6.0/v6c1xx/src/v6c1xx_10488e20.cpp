// 0x10488e20 MATCH flags=/Gy /O2 /Oy /G5 size=171
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

struct W7TX_569 { int f0; int f4; };
extern W7TX_569 w7tx_gdf58[];
extern void* w7tx_ge938;
extern void* w7tx_ge940;
extern void* w7tx_ge910;
extern short w7tx_ge97e;
extern int w7tx_ge984;

void f_045698f(short x);

extern void (__cdecl *w7tx_snprintf)(char* buf, const char* fmt, ...);
extern char w7tx_s0e60[];
extern int w7tx_8a169(int c);
extern void w7tx_27298(char* out, int x, int c, char* buf, int d);
extern void w7tx_561c2(char* p);

void f_04621e5(int n, int d);

struct W7TX_Err { void fn_1042e720(int l); void fn_10489299(int b, int r, int** p); void fn_1042e74d(); };
extern W7TX_Err g_104e33b0;
extern int g_104d4700, g_104de344;
extern void fn_10485b52(int x);
extern void fn_10494751();
extern void fn_10485ac4();
extern void fn_10485b82(int x);

int f_048a318(int code, ...) {
    fn_10485b52(7);
    if (code == 0x3b || code == 0x3c || code == 0x3f || code == 0x4c)
        fn_10494751();
    int* p = &code + 1;
    g_104e33b0.fn_1042e720(g_104d4700);
    g_104e33b0.fn_10489299(0x3e8, code + 0x3e8, &p);
    g_104e33b0.fn_1042e74d();
    p = 0;
    fn_10485ac4();
    fn_10485b82(code == 0x5c ? 0xf101 : ++g_104de344);
    return g_104de344;
}

extern void w7tx_4b310(int one);
extern void w7tx_2b0de();
extern void w7tx_193ac();

void f_046b4eb();

void f_046ea98();

extern void* w7tx_vt_6ccc[];
struct W7TX_41c {
    void** vt; int f4; uchar b8; uchar pad[3]; int f0c; int f10;
    W7TX_41c(uchar b, int c);
};

W7TX_41c::W7TX_41c(uchar b, int c);
