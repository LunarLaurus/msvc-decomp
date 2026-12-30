// 0x1049c1a8 MATCH flags=/Gy /O2 /Oy /G5 size=226
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strcat(char*, const char*);

struct W7X11_HashEntry {
    int f0; int f4; W7X11_HashEntry* next; int key;
};
struct W7X11_Node {
    int f0; int f4; W7X11_HashEntry* entry;
};
struct W7X11_HT {
    uchar pad[0x14]; W7X11_Node** buckets; int mask;
    void m_04067b2(W7X11_Node* n);
};

void W7X11_HT::m_04067b2(W7X11_Node* n);

struct W7X11_Base {
    virtual void v0() = 0; virtual void v1() = 0; virtual void m8() = 0;
    int f4; int f8; int fc;
};
struct W7X11_8e1 : public W7X11_Base {
    uchar m_048e126(int* a, int* b);
};

uchar W7X11_8e1::m_048e126(int* a, int* b);

extern int w7x11_ga710;
extern void w7x11_33efe(int line);
extern void w7x11_8a18c(int c, int a);
extern void w7x11_8a6c5(int c);
extern void w7x11_8a6c5_2(int c, int a);
extern void w7x11_33f36();
struct W7X11_ab9N { int f0; W7X11_ab9N* next; int f8; uchar b0c; uchar pad[3]; int f10; };
struct W7X11_ab9 {
    int f0; int f4; int f8; int fc; W7X11_ab9N** f10;
    void m_04ab9e6();
};

void W7X11_ab9::m_04ab9e6();

struct W7X11_Mark { uchar m_96a49(void* p); };
extern W7X11_Mark w7x11_gcbc8;
struct W7X11_L8 { W7X11_L8* next; int f4; void* f8; };
struct W7X11_Hdr { W7X11_L8* a; W7X11_L8* b; };
extern W7X11_Hdr* w7x11_g7440;

void f_04612d1();

struct W7X11_b7N { int f0; W7X11_b7N* f4; int f8; uchar pad[0x14]; int f20; void m_8cef2(); };
extern void w7x11_8c275(uchar* p);
struct W7X11_b7 {
    uchar pad[0x10]; int f10; int f14; W7X11_b7N* f18;
    void m_b75bd();
    void m_04b75e9();
};

void W7X11_b7::m_04b75e9();

extern uchar w7x11_gea4;
extern char w7x11_gf48[];
extern char w7x11_s498[], w7x11_s454[], w7x11_s494[], w7x11_s488[];
extern int w7x11_gf44, w7x11_gf40;

void f_04447ea();

struct W7X11_Sym {
    int f0; int flags; uchar pad[0x1c]; int* f24; W7X11_Sym* f28;
};
extern void w7x11_abec8(W7X11_Sym* s);
extern const char* w7x11_ae528(int x, int z);
extern void w7x11_0bf94_v(int lvl, int c, ...);

void f_04abf4e(W7X11_Sym* s);

struct W7X11_Out { void fn_1049af12(char c); void fn_1049af87(const char* s); };
extern void fn_1049bd11(W7X11_Out* out, void* t, int prec, int z1, int z2);
extern void fn_1049b022(W7X11_Out* out, const char* fmt, int val);
extern char g_104cd9b0[], g_104cda9c[], g_104cda98[];
struct W7X11_T { W7X11_T* base; ushort kind; ushort w6; ushort cnt; ushort wa; int dim; };

void fn_1049c1a8(W7X11_Out* out, W7X11_T* t, int prec) {
    switch (t->kind) {
    case 0x1a:
        fn_1049c1a8(out, t->base, prec);
        out->fn_1049af87(g_104cda98);
        break;
    case 0x1b:
        out->fn_1049af87(g_104cda9c);
        fn_1049c1a8(out, t->base, prec);
        out->fn_1049af12(')');
        break;
    case 0x1c: {
        W7X11_T* b = t->base;
        fn_1049c1a8(out, b, prec);
        for (ushort i = 0; i < b->cnt; i++) {
            out->fn_1049af12('[');
            fn_1049b022(out, g_104cd9b0, (&b->dim)[i * 2]);
            out->fn_1049af12(']');
        }
        break;
    }
    default:
        fn_1049bd11(out, t, prec, 0, 0);
        break;
    }
}
