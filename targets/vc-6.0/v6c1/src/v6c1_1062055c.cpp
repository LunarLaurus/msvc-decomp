// 0x1062055c MATCH flags=/Gy /O2 /Oy /G5 size=63
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W8B_G01 { uint f0; uint getF0() { return f0; } };
extern W8B_G01* w8b_g01_p;

uint w8b01_getF0();

struct W8B_Pair7 { uint f0; uint f4; };
extern uint w8b_g02_val;
extern W8B_Pair7 w8b_g02_arr[7];

void w8b02_init7();

struct W8B_Sym03 { uchar kind; uchar pad[0x13]; uint f14; };
extern uint w8b_g03_a(W8B_Sym03* s);
extern void w8b_g03_b();

uint w8b03_getF14(W8B_Sym03* s);

struct W8B_Td04 {
    ushort kind12 : 12; ushort bit12 : 1; ushort rest : 3;
    bool w8b04_check();
};
extern uchar w8b_g04_flag;

bool W8B_Td04::w8b04_check();

struct W8B_Hdr05 {
    uchar kind; uchar pad[7];
    uint key; W8B_Hdr05* next;
};

W8B_Hdr05* w8b05_find(uint* p, uint key);

struct W8B_Mod06 { uchar raw; uchar pad[7]; uint f8; };
struct W8B_Sym06 { uchar kind; uchar pad[3]; uchar flags4; uchar pad2[0xf]; W8B_Mod06* f14; };

int w8b06_check(W8B_Sym06* s);

struct W8B_Rec07 { ushort op; ushort kind; const void* p; uint f8; uint fc; };
extern void w8b_g07_emit(W8B_Rec07* r);
struct W8B_Obj07 {
    uchar pad[2]; uchar b2;
    void w8b07_send();
};

void W8B_Obj07::w8b07_send();

extern int w8b_g08_warn(int code);
struct W8B_Ctx08 { bool m_op(int a, int* pb, int sz); };
struct W8B_Obj08 {
    uchar pad[0x14]; W8B_Ctx08* ctx;
    bool m_check();
    void w8b08_do(int a, int b);
};

void W8B_Obj08::w8b08_do(int a, int b);

struct W8B_E09 { uint f0; uint f4; uint f8; };
struct W8B_Mgr09 { void m_proc(uint* p); };
extern W8B_Mgr09 w8b_g09_mgr;
struct W8B_List09 {
    W8B_E09* arr; uint count;
    void m_procAll() {
        for (uint i = 0; i < count; i++)
            w8b_g09_mgr.m_proc(&arr[i].f8);
    }
};
extern W8B_List09 w8b_g09_list;

void w8b09_procAll();

struct W8B_V10 { virtual void v0(); };
struct W8B_N10 { W8B_V10* obj; W8B_N10* next; };
struct W8B_Mgr10 {
    uchar pad[0x1c]; W8B_N10* head;
    void m_after();
    void w8b10_clear();
};

void W8B_Mgr10::w8b10_clear();

extern uchar* w8b_g11_alloc(const char* s, uint sz, uint n);

void w8b11_revCopy(const char* s);

struct W8B_Item12 { uchar flags; };
struct W8B_Node12 { W8B_Item12* item; W8B_Node12* next; };
extern uchar w8b_g12_flag;
extern bool w8b_g12_ok(W8B_Item12* it);
extern void w8b_g12_push(W8B_Item12* it);

void w8b12_walk(W8B_Node12* p);

struct W8B_Chunk13 { W8B_Chunk13* next; uchar items[0x14 * 0x24]; };
extern W8B_Chunk13* g_1065d3ec;
extern W8B_Chunk13* g_1065d3f0;
extern int g_1065d9d8;
extern void fn_1062059b(void* item);

void w8b13_walkChunks() {
    for (W8B_Chunk13* c = g_1065d3ec; c; c = c->next) {
        int n = (c == g_1065d3f0) ? g_1065d9d8 : 0x13;
        uchar* p = c->items;
        int cnt = n + 1;
        do {
            fn_1062059b(p);
            p += 0x24;
        } while (--cnt);
    }
}

struct W8B_Rec14 { ushort f0; ushort f2; uint f4; uint f8; uint fc; void w8b14_emit(); };
extern void w8b_g14_send(W8B_Rec14* r);

void W8B_Rec14::w8b14_emit();

struct W8B_Arena15 {
    uchar* cur; uchar* end;
    void m_grow();
    void* w8b15_push(const void* src, uint len, uint cap);
};

void* W8B_Arena15::w8b15_push(const void* src, uint len, uint cap);

struct W8B_Tok16 { uchar kind; };
struct W8B_Lex16 { W8B_Tok16* m_next(); };
struct W8B_Sink16 { virtual void v0(); virtual void v1(); virtual void v2(W8B_Tok16* t); };
extern W8B_Lex16 w8b_g16_lex;
extern W8B_Sink16* w8b_g16_sink;
extern void w8b_g16_emit(int tok);
extern int w8b_g16_cond();

void w8b16_expectA();

void w8b17_expectB();
