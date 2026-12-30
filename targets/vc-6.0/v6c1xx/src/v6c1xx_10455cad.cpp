// 0x10455cad MATCH flags=/Gy /O2 /Oy /G5 size=119
#include <string.h>
#include <stdarg.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W8XT_V98 {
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
    int w8xt01_kickA();
    int w8xt02_kickB();
    int w8xt03_kickC();
    int w8xt21_setFlag8Kick();
};

int W8XT_V98::w8xt01_kickA();

int W8XT_V98::w8xt02_kickB();

int W8XT_V98::w8xt03_kickC();

int W8XT_V98::w8xt21_setFlag8Kick();

struct W8XT_G04Node { int f0; const char* s; };
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
extern "C" short g_104c997a[];
extern "C" const char* g_104c98e8[];
extern "C" short g_104c9a74[];
extern int fn_10455c12(const char* a, const char* b);

short w8xt04_lookupA(W8XT_G04Node* p) {
    const char* s = p->s;
    if (*s != '$') {
        int h = tolower(*s);
        short* bp = &g_104c997a[h];
        const char** lo = &g_104c98e8[bp[0]];
        s++;
        const char** hi = &g_104c98e8[bp[1]];
        for (; lo != hi; lo++) {
            if (!fn_10455c12(*lo, s)) {
                return g_104c9a74[(lo - g_104c98e8) * 2];
            }
        }
    }
    return -1;
}

short w8xt05_lookupB(W8XT_G04Node* p);

struct W8XT_G08 { int f0; int f4; uint f8; uint get() { return f8; } };
extern W8XT_G08* w8xt_g08_p;

uint w8xt08_getF8();

extern "C" __declspec(dllimport) int __cdecl w8xt_imp11();

bool w8xt11_nonNeg();

struct W8XT_Td14 {
    ushort kind : 5; ushort f5 : 2; ushort isMod : 1;
    ushort cv : 2; ushort f10 : 6;
    int w8xt14_isCV();
};

int W8XT_Td14::w8xt14_isCV();

struct W8XT_Seg15 { bool m_resolve(uint* p); };
extern W8XT_Seg15 w8xt_g15_mgr;
extern uint w8xt_g15_addr;

bool w8xt15_resolveGlob();

struct W8XT_G16 { int pad[4]; uchar* ptr; };
extern W8XT_G16* w8xt_g16_obj;
extern uchar* w8xt_g16_cur;

bool w8xt16_atF10();

extern uint __stdcall w8xt_allocRange(uint id);
struct W8XT_IdOwner { uint f0; uint id; };
struct W8XT_BfId {
    W8XT_IdOwner* owner;
    uint f4;
    uint low : 3;
    uint id  : 29;
    uint w8xt19_getId();
    uint w8xt34_getIdSlow();
};

uint W8XT_BfId::w8xt19_getId();

uint W8XT_BfId::w8xt34_getIdSlow();

struct W8XT_G20 {
    int pad[4];
    int f10;
    void m_helper(int a, int b);
    void w8xt20_setOne(int* out);
    void w8xt22_getF10(int* out);
};

void W8XT_G20::w8xt20_setOne(int* out);

void W8XT_G20::w8xt22_getF10(int* out);

struct W8XT_Td23 {
    uchar raw;
    uchar p1; uchar p2; uchar p3;
    W8XT_Td23* next;
    W8XT_Td23* w8xt23_stripMod();
};

W8XT_Td23* W8XT_Td23::w8xt23_stripMod();

struct W8XT_Sub24 { int f0, f4, f8, fc; void m_set(int v); };
struct W8XT_Obj24 {
    int f0;
    W8XT_Sub24 sub;
    void w8xt24_setIfDiff(int v);
};

void W8XT_Obj24::w8xt24_setIfDiff(int v);

struct W8XT_B25 { int f0; int f4; };
extern int w8xt_g25_fn(int a, W8XT_B25* b, int c, int d);

int w8xt25_fwd(int a, W8XT_B25* b, int c);

extern uchar w8xt_g27_tab[];
struct W8XT_Bv27 {
    uint f0, f4, f8, fc, f10;
    uint f14;
    uint f18;
    uchar f1c;
    bool w8xt27_next();
};

bool W8XT_Bv27::w8xt27_next();

extern int w8xt_g30_a, w8xt_g30_b, w8xt_g30_c, w8xt_g30_d, w8xt_g30_e;

void w8xt30_zero5();

struct W8XT_Fmt37 {
    ushort f0; ushort f2; const char* f4;
    void m_vf(va_list* ap);
};

void w8xt37_fmt(W8XT_Fmt37* f, const char* fmt, ...);

extern void w8xt_g39_err(int code, ...);

int w8xt39_log2(uint v);

struct W8XT_Flag41 {
    uint f0; int f4; ushort f8; ushort fa;
    uchar kind : 3; uchar b3 : 1; uchar b4 : 1; uchar b5 : 3;
    W8XT_Flag41(uchar k);
};

W8XT_Flag41::W8XT_Flag41(uchar k);

struct W8XT_Span42E { uint lo; uint hi; uint f8; };
struct W8XT_Span42 {
    uint base; W8XT_Span42E* arr; uint idx; uint pad; uint outLo; uint outHi; uint extra;
    void w8xt42_sync(uint x);
};

void W8XT_Span42::w8xt42_sync(uint x);

struct W8XT_Ent43 { uint pad[4]; uint id; uint val; };
extern int w8xt_g43_cnt;
extern W8XT_Ent43 w8xt_g43_arr[];

bool w8xt43_find(uint id);

struct W8XT_Wr45 { uchar* p; ushort w; ushort pad; };
extern void w8xt_g45_warn(int a, int b);

void w8xt45_write(W8XT_Wr45* s);

struct W8XT_Wr48 {
    uchar* base; uchar* cur;
    void w8xt48_writeShort(short v);
};

void W8XT_Wr48::w8xt48_writeShort(short v);

extern void* w8xt_g50_alloc(const char* s, uint sz, uint n);

void* w8xt50_strdup(const char* s);

struct W8XT_Buf51 {
    uchar* cur; uint avail;
    bool m_flush();
    void w8xt51_fill(uchar c, uint n);
};

void W8XT_Buf51::w8xt51_fill(uchar c, uint n);

struct W8XT_Node52 {
    uchar b0 : 3; uchar b3 : 2; uchar b5 : 3;
    uchar pad[0x23];
    uchar f24_0 : 3; uchar f24_3 : 2; uchar f24_5 : 1; uchar f24_6 : 2;
    uchar f25; uchar f26; uchar f27;
};

void w8xt52_reset(W8XT_Node52* p);

struct W8XT_File53 { uchar* ptr; int cnt; };
extern "C" __declspec(dllimport) int __cdecl w8xt_flsbuf(int c, W8XT_File53* f);

void w8xt53_fputs(const char* s, W8XT_File53* f);

extern uchar* w8xt_g54_cur;
extern uchar w8xt_g54_tok[];
extern uchar w8xt_g54_cls[];

bool w8xt54_check();

struct W8XT_Flag55 {
    uint f0; int f4; ushort f8; ushort fa;
    uchar kind : 3; uchar b3 : 1; uchar b4 : 1; uchar b5 : 3;
    void w8xt55_setAll(uchar k, uint a, int b, ushort c, uchar fl);
};

void W8XT_Flag55::w8xt55_setAll(uchar k, uint a, int b, ushort c, uchar fl);

struct W8XT_Td56 {
    ushort b0 : 4; ushort b4 : 3; ushort b7 : 1; ushort b8 : 8;
    uchar b10 : 3; uchar b13 : 2; uchar b15 : 3; uchar b18;
    void* next;
    struct Sym { uchar pad[0x14]; W8XT_Td56* type; }* sym;
};

int w8xt56_isSpecial(W8XT_Td56* p);

struct W8XT_Td57 {
    ushort kind : 5; ushort f5 : 2; ushort isMod : 1; ushort hi : 8;
    ushort q0 : 5; ushort q5 : 5; ushort q10 : 6;
    void* next; void* sym; uint val;
};
extern uint w8xt_g57_mod(W8XT_Td57* p);
extern uint w8xt_g57_base(W8XT_Td57* p);
extern uint w8xt_g57_arr(W8XT_Td57* p);

uint w8xt57_getVal(W8XT_Td57* p);

struct W8XT_Buf58 {
    uint base; uint used; uint cap;
    int m_grow(int n);
    int w8xt58_ensure(int n, uint* out);
};

int W8XT_Buf58::w8xt58_ensure(int n, uint* out);

struct W8XT_Base59 {
    virtual void v0() {}
    uint f4; uint f8; uint fc; uint f10;
    W8XT_Base59(uint a, uint b);
};
struct W8XT_Mid59 : W8XT_Base59 {
    uint f14; uint f18; uint f1c; uint f20; uint f24;
    W8XT_Mid59(const W8XT_Mid59* src, uint b) : W8XT_Base59(src->f8, b), f14(0) {
        f18 = src->f18;
        f1c = src->f1c;
        f24 = src->f24;
    }
};
struct W8XT_Der59 : W8XT_Mid59 {
    W8XT_Der59(const W8XT_Der59* src, uint b);
};

W8XT_Der59::W8XT_Der59(const W8XT_Der59* src, uint b);
