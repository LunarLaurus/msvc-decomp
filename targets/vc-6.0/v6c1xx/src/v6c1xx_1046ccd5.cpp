// 0x1046ccd5 MATCH flags=/Gy /O2 /Oy /G5 size=104
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct W9X5_Node { int f0; int f4; };
extern int w9x5_gd7518;
extern W9X5_Node* w9x5_15b4c(uint flags);
extern int w9x5_0e9e0(int zero, W9X5_Node* n, int two);

int w9x5_21f5f(int kind, uchar flag);

struct W9X5_Bf {
    uchar b0;
    uchar b1_lo : 4; uchar b1_4 : 1; uchar b1_5 : 1; uchar b1_6 : 1; uchar b1_7 : 1;
    uchar b2;
    uchar b3_0 : 1; uchar b3_rest : 7;
    int f4; int f8; int f0c; int f10; int f14;
};
extern int w9x5_3dde7(int a, int b);
extern W9X5_Bf* w9x5_1fa97(int a, int b, int c);

void w9x5_3dd87(W9X5_Bf* s, int b);

struct W9X5_Vt {
    virtual void v0()=0; virtual void v1()=0; virtual void v2()=0; virtual void v3()=0;
    virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0;
    virtual void v8()=0; virtual void v9()=0; virtual void v10()=0; virtual void v11()=0;
    virtual void v12()=0; virtual void v13()=0; virtual void v14()=0; virtual void v15()=0;
    virtual void v16()=0; virtual void v17()=0; virtual void v18()=0; virtual void v19()=0;
    virtual void v20()=0; virtual void v21()=0; virtual void v22()=0; virtual void v23()=0;
    virtual void v24()=0; virtual void v25()=0; virtual void v26()=0; virtual void v27()=0;
    virtual void v28()=0; virtual void v29()=0; virtual void v30()=0; virtual void v31()=0;
    virtual void v32()=0; virtual void v33()=0; virtual void v34()=0; virtual void v35()=0;
    virtual void v36()=0; virtual void v37()=0; virtual void v38()=0; virtual void v39()=0;
    virtual void v40()=0; virtual void v41()=0; virtual void v42()=0; virtual void v43()=0;
    virtual void vb0() = 0;
};
extern W9X5_Vt* g_104dce60;
struct W9X5_Sym { uchar b0; uchar pad[7]; uchar* f8; };
struct W9X5_Pair { W9X5_Sym* f0; int f4; int f8; };
struct W9X5_Ctx { uchar pad[0x14]; W9X5_Pair** f14; };
extern void fn_1040e7e1(int sev, int code, ...);
extern void fn_104ad637(W9X5_Ctx* c);

void w9x5_6d95a(int unused, W9X5_Ctx* c) {
    g_104dce60->vb0();
    W9X5_Pair* p = *c->f14;
    int f8 = p->f8;
    W9X5_Sym* f0 = p->f0;
    if (f8 && f0 && (f0->f8[0] & 0x1f) == 0xf) {
        fn_1040e7e1(4, 0x204, f0->f8, f8);
    } else {
        fn_1040e7e1(4, 0x205);
    }
    fn_104ad637(c);
}

extern void* __cdecl w9x5_malloc(uint sz);
extern void* w9x5_9c94a(const ushort* ws);

void** w9x5_9f44c(const ushort** src, int n, int limit);

struct W9X5_Arr { ushort count; ushort pad; int f4; const ushort** items; };
extern W9X5_Arr* w9x5_gecf04;
extern int w9x5_gecfd8;
extern "C" __declspec(dllimport) int __cdecl w9x5_wcscmp(const ushort* a, const ushort* b);
extern const char* w9x5_9c8e2(const ushort* ws);

uchar w9x5_9c9a0(const ushort* ws);
