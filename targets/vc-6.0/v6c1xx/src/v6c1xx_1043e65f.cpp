// 0x1043e65f MATCH flags=/Gy /O2 /Oy /G5 size=99
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct L6_01List { short count; short pad; uint f4; void** items; };
extern void l6_01_cb(void* a, int c, void* b);

void l6_01(L6_01List* a, L6_01List* b, int c);

struct L6_02Hdr { ushort w0; ushort w2; uint f4; };
extern uint* l6_02_ptr;
extern uint l6_02_alloc(uint base, ushort sz);
extern uint l6_02_fill(int a, L6_02Hdr* h, void* data);

uint l6_02(int a, uint base, ushort sz);

struct L6_03 {
    uchar p0; uchar b1; uchar p2[6]; int f8; uchar pc[0x20]; ushort w2c;
};
extern L6_03* l6_03_cur;
extern ushort l6_03_mode;
extern int l6_03_fn(L6_03* p);

void l6_03();

struct L6_04List { short count; short pad; uint f4; void** items; };
struct L6_04 { int f0; L6_04List* list; };
extern int l6_04_1(int x);
extern void l6_04_2(int r, int z);
extern void l6_04_3();
extern void l6_04_4(void* item);
extern void l6_04_5();
extern void l6_04_6(int r);

void l6_04(L6_04* p);

struct L6_05P { uchar pad[0x14]; int f14; };
extern int* g_104d1390;
extern int fn_1043e25a(int q);
extern int fn_1042da21(int f14, int r);

ushort l6_05(int mode, L6_05P* p, int q, uchar* out) {
    if (mode == 1) {
        *g_104d1390++ = fn_1042da21(p->f14, fn_1043e25a(q));
        return 0;
    }
    *(ushort*)out = 0x1409;
    *(ushort*)(out + 2) = 0;
    int v = *g_104d1390++;
    *(int*)(out + 4) = v;
    return 8;
}

struct L6_06Guid {
    uint d1; ushort d2; ushort d3; uchar d4[8];
};
extern const char l6_06_fmt1[];
extern const char l6_06_fmt2[];
extern const char l6_06_fmt3[];
extern void l6_06_pr(void* out, const char* fmt, ...);

void l6_06(void* out, L6_06Guid* g);

struct L6_07Mgr { void mark(void** slot); };
extern L6_07Mgr l6_07_mgr;
extern void** l6_07_tbl1;
extern void** l6_07_tbl2;
extern void l6_07_cb1(void* p);
extern void l6_07_cb2(void* p);

void l6_07();

struct L6_08Mgr { void mark(void* p); };
struct L6_08Ent { void* p[2]; int f8; void* fc; uchar flag; uchar pad[3]; };
extern L6_08Mgr l6_08_mgr;
extern char l6_08_start[];
extern char l6_08_end[];
extern void l6_08_hook();
extern uchar l6_08_has;
extern L6_08Ent l6_08_arr[];

void l6_08();

struct L6_09T { uchar b0; uchar pad[0x17]; short w18; };
struct L6_09Inner { int f0, f4; L6_09T* f8; };
struct L6_09H { L6_09Inner* f0; };
struct L6_09P { uchar pad[0x14]; L6_09H** pp; };
struct L6_09G { int f0; void* items[1]; };
struct L6_09Rec { ushort w0; ushort w2; int f4; void* f8; int fc; };
extern L6_09G* l6_09_g;
extern void l6_09_emit(L6_09Rec* r);
struct L6_09Self {
    ushort w0; ushort w2;
    void l6_09_m(L6_09P* p);
};

void L6_09Self::l6_09_m(L6_09P* p);

struct L6_10Hdr { ushort w0; };
struct L6_10Aux { int f0; char* f4; };
struct L6_10Sub { uchar pad[0x14]; L6_10Hdr* hdr; uchar pad2[0x14]; L6_10Aux* aux; };
extern void* l6_10_find(char* p, int id);
extern int l6_10_curName();
extern void l6_10_err(int code, int id, int name);
extern uchar l6_10_g;
struct L6_10 {
    uchar pad[8]; uchar b8; uchar pad2[0xb]; L6_10Sub* sub;
    void l6_10_m(int id, void** out);
};

void L6_10::l6_10_m(int id, void** out);

struct L6_11P { uchar pad[0xc]; int fc; };
struct L6_11 { uchar pad[0x14]; L6_11P* p; uchar pad2[0x22]; uchar b3a; };
extern int l6_11_mk(L6_11P* p, int z);
extern int l6_11_a(int x);
extern void l6_11_b(int x);
extern int l6_11_c(int x);

void l6_11(L6_11* s);
