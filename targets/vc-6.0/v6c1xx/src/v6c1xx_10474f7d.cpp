// 0x10474f7d MATCH flags=/Gy /O2 /Oy /G5 size=148
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" {
extern uchar g_w7xf_t0[];
extern uchar g_w7xf_t1[];
extern uchar g_w7xf_t2[];
extern char g_w7xf_idx[];
extern int g_w7xf_7254[];
extern int g_w7xf_7280[];
extern int g_w7xf_72c4[];
extern int g_w7xf_7308[];
extern int g_w7xf_734c[];
extern void* g_w7xf_vft_base;
extern void* g_w7xf_vft_der;
extern char g_w7xf_fmt[];
extern char g_104df238[];
extern char* g_104df234;
extern int g_104df1b0;
extern int g_104df1dc;
extern int g_104df208;
extern int* g_w7xf_arr;
extern int* g_w7xf_arr_cur;
extern int g_w7xf_td_tbl;
extern void* g_w7xf_pool;
extern int g_w7xf_pool_end;
}

ushort __stdcall w7xf_crc16(uchar* buf, uint len, uint crc);

int w7xf_type_size(uint t);

struct W7XF_BfBase {
    void* vtbl;
    int f4;
    int f8;
    uchar bf0 : 2;
    uchar bf2 : 1;
    W7XF_BfBase(const W7XF_BfBase& o);
};

W7XF_BfBase::W7XF_BfBase(const W7XF_BfBase& o);

struct W7XF_BfDer : W7XF_BfBase {
    int f10;
    W7XF_BfDer(const W7XF_BfDer& o);
};

W7XF_BfDer::W7XF_BfDer(const W7XF_BfDer& o);

struct W7XF_Nd78 {
    uchar op;
    uchar pad[3];
    int f4;
    W7XF_Nd78* f8;
    int fC;
    W7XF_Nd78* f10;
    W7XF_Nd78* f14;
};

W7XF_Nd78* w7xf_walk78(W7XF_Nd78* n);

extern int __cdecl w7xf_snprintf(char*, const char*, uint, int);
extern void __cdecl w7xf_cat(char*, char*, int, int);
extern void __cdecl fn_1040682d(const char*);

void w7xf_emit_fmt(int b, int a);

struct W7XF_Sym3d {
    uchar pad0;
    uchar f1_0 : 4;
    uchar f1_4 : 1;
    uchar f1_5 : 1;
    uchar f1_6 : 1;
    uchar f1_7 : 1;
    uchar pad2;
    uchar f3_0 : 1;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
};

extern W7XF_Sym3d* __cdecl w7xf_3dde7(int, int);
extern W7XF_Sym3d* __cdecl w7xf_1fa97(W7XF_Sym3d*, int);

W7XF_Sym3d* w7xf_copy3d(W7XF_Sym3d* s, int x);

extern void __cdecl w7xf_free(void*);

struct W7XF_Item {
    void* p;
    uchar pad[0x44];
    ~W7XF_Item();
};

W7XF_Item::~W7XF_Item();

void w7xf_force_vdd(W7XF_Item* p);

extern int* __cdecl w7xf_alloc_arr(uint);
extern void __cdecl w7xf_err_arr(int, int);

int* w7xf_get_arr_end();

extern char* __cdecl fn_1044fd7c(char*, int);
extern char* __cdecl fn_1041375e(char*, int);
extern char* __cdecl fn_104107e9(char*, int);

void w7xf_mangle_r1(int e, int a, int b, int c, int d) {
    g_104df234 = g_104df238;
    g_104df238[0] = '?';
    g_104df238[1] = '?';
    g_104df1b0 = 0;
    g_104df208 = 0;
    g_104df1dc = 0;
    g_104df238[2] = '_';
    g_104df238[3] = 'R';
    g_104df238[4] = '1';
    char* p = fn_1044fd7c(g_104df238 + 5, a);
    p = fn_1044fd7c(p, b);
    p = fn_1044fd7c(p, c);
    p = fn_1041375e(p, d);
    p = fn_104107e9(p, e);
    *p++ = '@';
    *p++ = '8';
    *p = 0;
    fn_1040682d(g_104df238);
}

struct W7XF_Td {
    ushort flags;
    ushort f2;
    void* f4;
};

struct W7XF_Node75 {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    W7XF_Td* f14;
};

extern char* __cdecl w7xf_0d59e(char*, int, int);
extern char* __cdecl w7xf_75ae3(char*, W7XF_Td*);

char* w7xf_mangle_75a64(char* dst, uchar fl, W7XF_Node75* n);
