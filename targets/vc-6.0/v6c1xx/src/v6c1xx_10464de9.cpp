// 0x10464de9 MATCH flags=/Gy /O2 /Oy /G5 size=134
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W9XT2_V0 { virtual void v0() = 0; };
struct W9XT2_Node1 { W9XT2_V0* p; W9XT2_Node1* next; };
struct W9XT2_Walk1 {
    uchar pad[0x1c]; W9XT2_Node1* head;
    void m_64434c();
    void walk();
};
struct W9XT2_Tab14 { uchar pad[0xc]; uchar flags; uchar pad2[7]; };
struct W9XT2_Tab20 {
    uchar pad[0x20];
    bool m_17ec3(W9XT2_Tab14* p, int zero);
};
extern void w9xt2_17e8d();
extern void w9xt2_fatal7();
extern void w9xt2_initAll9();
extern W9XT2_Tab14 w9xt2_tab14[7];
extern W9XT2_Tab20 w9xt2_tab20[7];
struct W9XT2_Com5 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual const char* v0c(char* buf) = 0;
    virtual int v10(const void* guid, uchar* out) = 0;
};
extern W9XT2_Com5* w9xt2_g354c;
extern W9XT2_Com5* w9xt2_g3550;
extern const uchar w9xt2_guid[];
extern "C" __declspec(dllimport) int __cdecl w9xt2_api208(W9XT2_Com5* a, int one, W9XT2_Com5** out);
extern int w9xt2_errno65(int a, int b, const char* s);
struct W9XT2_Tok8 { int f0; const char* str; };
struct W9XT2_Tok { uchar ch; uchar pad[7]; W9XT2_Tok8* f8; };
extern W9XT2_Tok* w9xt2_g3588;
extern const char* w9xt2_tokNames[];
extern uint w9xt2_getAdjOff();
extern void w9xt2_errVar(int code, ...);
struct W9XT2_S4 { int f0; const char* str; };
struct W9XT2_S8 { int f0, f4; W9XT2_S4* f8; };
extern const char w9xt2_prefix[];
extern void w9xt2_09d24(const char* s);
struct W9XT2_Ty {
    ushort w0;
    ushort pad : 5; ushort b5 : 1; ushort b6 : 1; ushort b7 : 1; ushort rest : 8;
    int f4, f8, f0c;
};
struct W9XT2_Rec {
    ushort w0;
    int f2;
    ushort b0 : 1; ushort b1 : 1; ushort b2 : 1; ushort rest : 13;
};
extern W9XT2_Rec* w9xt2_gcc68;
extern ushort w9xt2_g223c;
extern int w9xt2_emitClr(W9XT2_Ty* p);
extern int w9xt2_25888(int x);
extern int w9xt2_26167(int sz);
struct W9XT2_GC {
    uchar m_mark(void* p);
};
extern W9XT2_GC w9xt2_gc;
struct W9XT2_Slot { int a; void* p; int pad[7]; };
struct W9XT2_Frame { W9XT2_Frame* next; int f4; W9XT2_Slot slots[20]; };
extern W9XT2_Frame* w9xt2_g23ec;
extern W9XT2_Frame* w9xt2_g23f0;
extern int w9xt2_g29e8;
extern int* g_104d1394;
extern int* g_104def9c;
extern int* fn_104011d8(uint sz);
extern int fn_10488e20(int a, int b);
struct W9XT2_Rel { void releaseAll(); };
extern void w9xt2_632cd1();
extern W9XT2_Rel w9xt2_g75188;
extern W9XT2_Rel* w9xt2_g75158;
extern uchar w9xt2_g75180;
extern void w9xt2_cleanupAll();
extern int w9xt2_g3108;
extern int w9xt2_g2fa8;
extern int w9xt2_g3134;
extern void w9xt2_recordExit(int code);
extern void w9xt2_raiseCode(uint val);
extern "C" __declspec(dllimport) int __cdecl w9xt2_api1b4(int h, int a, int b);
extern "C" __declspec(dllimport) void __cdecl w9xt2_api1c4(int code);
struct W9XT2_Info10 { uchar pad[0x10]; const char* name; };
struct W9XT2_Wrt {
    uchar pad[0x10]; W9XT2_Info10* info; int pos; int pad2; int len; int pad3[2]; void* buf;
    void write(void* h);
};
extern int w9xt2_g72ed4;
extern void w9xt2_abortSig();
extern void w9xt2_fmtHandle(int a, int b, const char* s);
extern "C" __declspec(dllimport) int __stdcall w9xt2_setFP(void* h, int dist, int* hi, int method);
extern "C" __declspec(dllimport) int __stdcall w9xt2_wrtFile(void* h, const void* buf, int n, int* written, void* ov);
extern void* w9xt2_b784();
extern int w9xt2_b917(int tok);
extern void* w9xt2_bbae(int tok, void* a, void* b);

int* w9xt2_465a0c() {
    if (!g_104d1394) {
        g_104d1394 = fn_104011d8(0x320);
        int* dst = g_104d1394;
        int* src = g_104def9c;
        while ((*dst = *src++) != 0) {
            dst++;
            if (dst - g_104d1394 >= 200)
                fn_10488e20(0x4d, 0xc8);
        }
        g_104def9c = g_104d1394;
        return dst;
    }
    int* p = g_104def9c;
    while (*p) p++;
    return p;
}
