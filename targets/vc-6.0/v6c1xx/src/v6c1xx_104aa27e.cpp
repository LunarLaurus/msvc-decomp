// 0x104aa27e MATCH flags=/O2 /Oy /G5 /Gy size=225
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
extern void fn_104aa1f8(W7X11_Sym* s);
extern const char* fn_104ac84a(int x, int z);
extern void fn_1040e7e1(int lvl, int c, ...);

void f_04abf4e(W7X11_Sym* s) {
    if (!(s->flags & 0x4e20) || (s->flags & 0x4000))
        return;
    if (!s->f24)
        fn_104aa1f8(s);
    if (s->flags & 0x200) {
        const char* n1 = fn_104ac84a(*s->f24, 0);
        if (s->f28) {
            const char* n2 = fn_104ac84a(*s->f28->f24, 0);
            fn_1040e7e1(4, 0x2a0, n1, n2);
        }
    } else if (s->flags & 0x400) {
        fn_1040e7e1(4, 0x29e, fn_104ac84a(*s->f24, 0));
    } else if (s->flags & 0x800) {
        fn_1040e7e1(4, 0x29f, fn_104ac84a(*s->f24, 0));
    } else if (s->flags & 0x20) {
        fn_1040e7e1(4, 0x2a2, fn_104ac84a(*s->f24, 0));
    }
}

struct W7X11_Out { void m_c3e2(char c); void m_c457(const char* s); };
extern void w7x11_9d1e1(W7X11_Out* out, void* t, int prec, int z1, int z2);
extern void w7x11_9c4f2(W7X11_Out* out, const char* fmt, int val);
extern char w7x11_s4190[], w7x11_s427c[], w7x11_s4278[];
struct W7X11_T { W7X11_T* base; ushort kind; ushort w6; ushort cnt; ushort wa; int dim; };

void f_049d678(W7X11_Out* out, W7X11_T* t, int prec);
