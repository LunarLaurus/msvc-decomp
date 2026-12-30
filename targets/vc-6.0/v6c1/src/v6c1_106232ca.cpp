// 0x106232ca MATCH flags=/Gy /O2 /Oy /G5 size=119
#include <string.h>
#include <stdarg.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W8T_BBase {
    virtual void v0(); virtual void v1(); virtual void m8();
    int f4; int f8; int fC;
};
struct W8T_BInner {
    int f0; int f4; int f8;
    uchar w8t00_getPair(int* outA, int* outB);
};

uchar W8T_BInner::w8t00_getPair(int* outA, int* outB);

struct W8T_V98 {
    virtual void k00(); virtual void k01(); virtual void k02(); virtual void k03();
    virtual void k04(); virtual void k05(); virtual void k06(); virtual void k07();
    virtual void k08(); virtual void k09(); virtual void k0a(); virtual void k0b();
    virtual void k0c(); virtual void k0d(); virtual void k0e(); virtual void k0f();
    virtual void k10(); virtual void k11(); virtual void k12(); virtual void k13();
    virtual void k14(); virtual void k15(); virtual void k16(); virtual void k17();
    virtual void k18(); virtual void k19(); virtual void k1a(); virtual void k1b();
    virtual void k1c(); virtual void k1d(); virtual void k1e(); virtual void k1f();
    virtual void k20(); virtual void k21(); virtual void k22(); virtual void k23();
    virtual void k24(); virtual void k25();
    virtual int k26_98();
    uchar pad[0xec];
    uchar flags; 
    int w8t01_kickA();
    int w8t02_kickB();
    int w8t03_kickC();
    int w8t21_setFlag8Kick();
};

int W8T_V98::w8t01_kickA();

int W8T_V98::w8t02_kickB();

int W8T_V98::w8t03_kickC();

int W8T_V98::w8t21_setFlag8Kick();

struct W8T_G04Node { int f0; const char* s; };
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
extern "C" short g_10659b7a[];
extern "C" const char* g_10659ae8[];
extern "C" short g_10659c74[];
extern int fn_1062322f(const char* a, const char* b);

short w8t04_lookupA(W8T_G04Node* p) {
    const char* s = p->s;
    if (*s != '$') {
        int h = tolower(*s);
        short* bp = &g_10659b7a[h];
        const char** lo = &g_10659ae8[bp[0]];
        s++;
        const char** hi = &g_10659ae8[bp[1]];
        for (; lo != hi; lo++) {
            if (!fn_1062322f(*lo, s)) {
                return g_10659c74[(lo - g_10659ae8) * 2];
            }
        }
    }
    return -1;
}

short w8t05_lookupB(W8T_G04Node* p);

struct W8T_G08 { int f0; int f4; uint f8; uint get() { return f8; } };
extern W8T_G08* w8t_g08_p;

uint w8t08_getF8();

extern "C" __declspec(dllimport) int __cdecl w8t_imp11();

bool w8t11_nonNeg();

struct W8T_Td14 {
    ushort kind : 5; ushort f5 : 2; ushort isMod : 1;
    ushort cv : 2; ushort f10 : 6;
    int w8t14_isCV();
};

int W8T_Td14::w8t14_isCV();

struct W8T_Seg15 { bool m_resolve(uint* p); };
extern W8T_Seg15 w8t_g15_mgr;
extern uint w8t_g15_addr;

bool w8t15_resolveGlob();

struct W8T_G16 { int pad[4]; uchar* ptr; };
extern W8T_G16* w8t_g16_obj;
extern uchar* w8t_g16_cur;

bool w8t16_atF10();

extern uint __stdcall w8t_allocRange(uint id);
struct W8T_IdOwner { uint f0; uint id; };
struct W8T_BfId {
    W8T_IdOwner* owner;
    uint f4;
    uint low : 3;
    uint id  : 29;
    uint w8t19_getId();
    uint w8t34_getIdSlow();
};

uint W8T_BfId::w8t19_getId();

uint W8T_BfId::w8t34_getIdSlow();

struct W8T_G20 {
    int pad[4];
    int f10;
    void m_helper(int a, int b);
    void w8t20_setOne(int* out);
    void w8t22_getF10(int* out);
};

void W8T_G20::w8t20_setOne(int* out);

void W8T_G20::w8t22_getF10(int* out);

struct W8T_Td23 {
    uchar raw;
    uchar p1; uchar p2; uchar p3;
    W8T_Td23* next;
    W8T_Td23* w8t23_stripMod();
};

W8T_Td23* W8T_Td23::w8t23_stripMod();

struct W8T_Sub24 { int f0, f4, f8, fc; void m_set(int v); };
struct W8T_Obj24 {
    int f0;
    W8T_Sub24 sub;
    void w8t24_setIfDiff(int v);
};

void W8T_Obj24::w8t24_setIfDiff(int v);

struct W8T_B25 { int f0; int f4; };
extern int w8t_g25_fn(int a, W8T_B25* b, int c, int d);

int w8t25_fwd(int a, W8T_B25* b, int c);

extern uchar w8t_g27_tab[];
struct W8T_Bv27 {
    uint f0, f4, f8, fc, f10;
    uint f14;
    uint f18;
    uchar f1c;
    bool w8t27_next();
};

bool W8T_Bv27::w8t27_next();

extern void w8t_g28_del(void* p);
struct W8T_Del28 {
    virtual ~W8T_Del28() {}
};

extern int w8t_g30_a, w8t_g30_b, w8t_g30_c, w8t_g30_d, w8t_g30_e;

void w8t30_zero5();

struct W8T_Fmt37 {
    ushort f0; ushort f2; const char* f4;
    void m_vf(va_list* ap);
};

void w8t37_fmt(W8T_Fmt37* f, const char* fmt, ...);

extern void w8t_g39_err(int code, ...);

int w8t39_log2(uint v);

struct W8T_Flag41 {
    uint f0; int f4; ushort f8; ushort fa;
    uchar kind : 3; uchar b3 : 1; uchar b4 : 1; uchar b5 : 3;
    W8T_Flag41(uchar k);
};

W8T_Flag41::W8T_Flag41(uchar k);

struct W8T_Span42E { uint lo; uint hi; uint f8; };
struct W8T_Span42 {
    uint base; W8T_Span42E* arr; uint idx; uint pad; uint outLo; uint outHi; uint extra;
    void w8t42_sync(uint x);
};

void W8T_Span42::w8t42_sync(uint x);

struct W8T_Ent43 { uint pad[4]; uint id; uint val; };
extern int w8t_g43_cnt;
extern W8T_Ent43 w8t_g43_arr[];

bool w8t43_find(uint id);

struct W8T_Wr45 { uchar* p; ushort w; ushort pad; };
extern void w8t_g45_warn(int a, int b);

void w8t45_write(W8T_Wr45* s);

struct W8T_Wr48 {
    uchar* base; uchar* cur;
    void w8t48_writeShort(short v);
};

void W8T_Wr48::w8t48_writeShort(short v);

extern void* w8t_g50_alloc(const char* s, uint sz, uint n);

void* w8t50_strdup(const char* s);

struct W8T_Buf51 {
    uchar* cur; uint avail;
    bool m_flush();
    void w8t51_fill(uchar c, uint n);
};

void W8T_Buf51::w8t51_fill(uchar c, uint n);

struct W8T_Node52 {
    uchar b0 : 3; uchar b3 : 2; uchar b5 : 3;
    uchar pad[0x23];
    uchar f24_0 : 3; uchar f24_3 : 2; uchar f24_5 : 1; uchar f24_6 : 2;
    uchar f25; uchar f26; uchar f27;
};

void w8t52_reset(W8T_Node52* p);

struct W8T_File53 { uchar* ptr; int cnt; };
extern "C" __declspec(dllimport) int __cdecl w8t_flsbuf(int c, W8T_File53* f);

void w8t53_fputs(const char* s, W8T_File53* f);

extern uchar* w8t_g54_cur;
extern uchar w8t_g54_tok[];
extern uchar w8t_g54_cls[];

bool w8t54_check();

struct W8T_Flag55 {
    uint f0; int f4; ushort f8; ushort fa;
    uchar kind : 3; uchar b3 : 1; uchar b4 : 1; uchar b5 : 3;
    void w8t55_setAll(uchar k, uint a, int b, ushort c, uchar fl);
};

void W8T_Flag55::w8t55_setAll(uchar k, uint a, int b, ushort c, uchar fl);

struct W8T_Td56 {
    ushort b0 : 4; ushort b4 : 3; ushort b7 : 1; ushort b8 : 8;
    uchar b10 : 3; uchar b13 : 2; uchar b15 : 3; uchar b18;
    void* next;
    struct Sym { uchar pad[0x14]; W8T_Td56* type; }* sym;
};

int w8t56_isSpecial(W8T_Td56* p);

struct W8T_Td57 {
    ushort kind : 5; ushort f5 : 2; ushort isMod : 1; ushort hi : 8;
    ushort q0 : 5; ushort q5 : 5; ushort q10 : 6;
    void* next; void* sym; uint val;
};
extern uint w8t_g57_mod(W8T_Td57* p);
extern uint w8t_g57_base(W8T_Td57* p);
extern uint w8t_g57_arr(W8T_Td57* p);

uint w8t57_getVal(W8T_Td57* p);

struct W8T_Buf58 {
    uint base; uint used; uint cap;
    int m_grow(int n);
    int w8t58_ensure(int n, uint* out);
};

int W8T_Buf58::w8t58_ensure(int n, uint* out);

struct W8T_Base59 {
    virtual void v0() {}
    uint f4; uint f8; uint fc; uint f10;
    W8T_Base59(uint a, uint b);
};
struct W8T_Mid59 : W8T_Base59 {
    uint f14; uint f18; uint f1c; uint f20; uint f24;
    W8T_Mid59(const W8T_Mid59* src, uint b) : W8T_Base59(src->f8, b), f14(0) {
        f18 = src->f18;
        f1c = src->f1c;
        f24 = src->f24;
    }
};
struct W8T_Der59 : W8T_Mid59 {
    W8T_Der59(const W8T_Der59* src, uint b);
};

W8T_Der59::W8T_Der59(const W8T_Der59* src, uint b);
