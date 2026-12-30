// 0x106425d7 MATCH flags=/Gy /O2 /Oy /G5 size=171
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" __declspec(dllimport) int __cdecl w7c8_fwrite(const void*, int, int, void*);

struct W7C8_Mark { void m_4d19a(void* p); };
extern W7C8_Mark w7c8_g4034;
extern char w7c8_g2b3c[];

void f_62af4b();

struct W7C8_B { int f0; int f4; uchar b8; uchar b9; uchar ba; uchar bb; };
struct W7C8_A { W7C8_B* p; uchar b4; uchar b5; ushort pad; int f8; int fc; };
extern int w7c8_g50e0;
extern W7C8_A w7c8_g50ec[];
extern W7C8_B w7c8_g50bc[];

void f_623a97(int i);

extern char w7c8_t33dc[];
extern int w7c8_t22fc[];
extern int w7c8_t2248[];
extern int w7c8_t22b8[];
extern int w7c8_t2340[];
extern int w7c8_t2274[];

int f_625913(ushort f);

struct W7C8_Chk { uchar data[0x7f8]; W7C8_Chk* next; ushort len; };
struct W7C8_Hdr { int f0; int f4; W7C8_Chk* head; };
extern void w7c8_1cb7e(W7C8_Hdr* h);
extern void w7c8_1cbe3(void* p, int one, uint n, void* fp);

int f_63468a(W7C8_Hdr* h, void* fp1, void* fp2);

struct W7C8_Mk { uchar m_4d138(void* p); };
extern W7C8_Mk w7c8_g4034_2;
extern void w7c8_45513(uchar* p);
struct W7C8_45b {
    int f0; W7C8_45b* next; uchar pad[0x28]; struct { int f0; W7C8_45b* f4; int f8; }* f30;
    void m_645c6d();
    void m_645ba2();
};

void W7C8_45b::m_645ba2();

struct W7C8_Err { void fn_1061cfb8(int l); void fn_10642888(int b, int r, int** p); void fn_1061cfe8(); };
extern W7C8_Err g_1066c874;
extern int g_1065ff44, g_10669270;
extern void fn_1063e332(int x);
extern void fn_1064a4fb();
extern void fn_1063e2a4();
extern void fn_1063e362(int x);

int f_643c65(int code, ...) {
    fn_1063e332(7);
    if (code == 0x3b || code == 0x3c || code == 0x3f || code == 0x4c)
        fn_1064a4fb();
    int* p = &code + 1;
    g_1066c874.fn_1061cfb8(g_1065ff44);
    g_1066c874.fn_10642888(0x3e8, code + 0x3e8, &p);
    g_1066c874.fn_1061cfe8();
    p = 0;
    fn_1063e2a4();
    fn_1063e362(code == 0x5c ? 0xf101 : ++g_10669270);
    return g_10669270;
}

extern uchar* w7c8_gf81c;
extern uchar w7c8_ct2008[];
extern uchar w7c8_0d008(uchar c);
extern void w7c8_06f8c(int one, int c);

void f_62eae0();
