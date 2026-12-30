// 0x1063009d MATCH flags=/Gy /O2 /Oy /G5 size=134
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W9T2_V0 { virtual void v0() = 0; };
struct W9T2_Node1 { W9T2_V0* p; W9T2_Node1* next; };
struct W9T2_Iter1 {
    W9T2_Node1* cur; W9T2_Node1* f4; W9T2_Node1* head;
    W9T2_Iter1(W9T2_Node1* h) : cur(h), head(h) {}
};
struct W9T2_Walk1 {
    uchar pad[0x1c]; W9T2_Node1* head;
    void m_64434c();
    void walk();
};
struct W9T2_Tab14 { uchar pad[0xc]; uchar flags; uchar pad2[7]; };
struct W9T2_Tab20 {
    uchar pad[0x20];
    bool m_17ec3(W9T2_Tab14* p, int zero);
};
extern void w9t2_17e8d();
extern void w9t2_fatal7();
extern void w9t2_initAll9();
extern W9T2_Tab14 w9t2_tab14[7];
extern W9T2_Tab20 w9t2_tab20[7];
struct W9T2_Com5 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual const char* v0c(char* buf) = 0;
    virtual int v10(const void* guid, uchar* out) = 0;
};
extern W9T2_Com5* w9t2_g354c;
extern W9T2_Com5* w9t2_g3550;
extern const uchar w9t2_guid[];
extern "C" __declspec(dllimport) int __cdecl w9t2_api208(W9T2_Com5* a, int one, W9T2_Com5** out);
extern int w9t2_errno65(int a, int b, const char* s);
struct W9T2_Tok8 { int f0; const char* str; };
struct W9T2_Tok { uchar ch; uchar pad[7]; W9T2_Tok8* f8; };
extern W9T2_Tok* w9t2_g3588;
extern const char* w9t2_tokNames[];
extern uint w9t2_getAdjOff();
extern void w9t2_errVar(int code, ...);
struct W9T2_S4 { int f0; const char* str; };
struct W9T2_S8 { int f0, f4; W9T2_S4* f8; };
extern const char w9t2_prefix[];
extern void w9t2_09d24(const char* s);
struct W9T2_Ty {
    ushort w0;
    ushort pad : 5; ushort b5 : 1; ushort b6 : 1; ushort b7 : 1; ushort rest : 8;
    int f4, f8, f0c;
};
struct W9T2_Rec {
    ushort w0;
    ushort w2, w4;
    ushort b0 : 1; ushort b1 : 1; ushort b2 : 1; ushort rest : 13;
};
extern W9T2_Rec* w9t2_gcc68;
extern ushort w9t2_g223c;
extern int w9t2_emitClr(W9T2_Ty* p);
extern int w9t2_25888(int x);
extern int w9t2_26167(int sz);
struct W9T2_GC {
    uchar m_mark(void* p);
};
extern W9T2_GC w9t2_gc;
struct W9T2_QNode { int f0; W9T2_QNode* next; };
struct W9T2_Slot { int a; W9T2_QNode* p; int pad[7]; };
struct W9T2_Frame { W9T2_Frame* next; int f4; W9T2_Slot slots[20]; };
extern W9T2_Frame* w9t2_g23ec;
extern W9T2_Frame* w9t2_g23f0;
extern int w9t2_g29e8;
extern int* g_1065d388;
extern int* g_10669ec8;
extern int* fn_10604615(uint sz);
extern int fn_106425d7(int a, int b);
struct W9T2_Rel { void releaseAll(); };
extern void w9t2_632cd1();
extern void w9t2_6212ea();
extern W9T2_Rel w9t2_g75188;
extern W9T2_Rel* w9t2_g75158;
extern uchar w9t2_g75180;
extern void w9t2_cleanupAll();
extern int w9t2_g3108;
extern volatile int w9t2_g2fa8;
extern int w9t2_g3134;
extern void w9t2_recordExit(int code);
extern void w9t2_raiseCode(uint val);
extern "C" __declspec(dllimport) int __cdecl w9t2_api1b4(int h, int a, int b);
extern "C" __declspec(dllimport) void __cdecl w9t2_api1c4(int code);
struct W9T2_Info10 { uchar pad[0x10]; const char* name; };
struct W9T2_Wrt {
    uchar pad[0x10]; W9T2_Info10* info; int pos; int pad2; int len; int pad3[2]; void* buf;
    void write(void* h);
};
extern int w9t2_g72ed4;
extern void w9t2_abortSig();
extern void w9t2_fmtHandle(int a, int b, const char* s);
extern "C" __declspec(dllimport) int __stdcall w9t2_setFP(void* h, int dist, int* hi, int method);
extern "C" __declspec(dllimport) int __stdcall w9t2_wrtFile(void* h, const void* buf, int n, int* written, void* ov);
extern void* w9t2_b784();
extern int w9t2_b917(int tok);
extern void* w9t2_bbae(int tok, void* a, void* b);

int* w9t2_630ecb() {
    if (!g_1065d388) {
        g_1065d388 = fn_10604615(0x320);
        int* dst = g_1065d388;
        int* src = g_10669ec8;
        while ((*dst = *src++) != 0) {
            dst++;
            if (dst - g_1065d388 >= 200)
                fn_106425d7(0x4d, 0xc8);
        }
        g_10669ec8 = g_1065d388;
        return dst;
    }
    int* p = g_10669ec8;
    while (*p) p++;
    return p;
}
