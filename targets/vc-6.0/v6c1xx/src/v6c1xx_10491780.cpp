// 0x10491780 MATCH flags=/Gy /O2 /Oy /G5 size=170
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

struct TW1X_Obj { void cleanup(); };
extern TW1X_Obj tw1x_g75188;
extern TW1X_Obj* tw1x_g75158;
extern uchar tw1x_g75180;
extern volatile int tw1x_g63108;
extern volatile int tw1x_g62fa8;
extern int tw1x_g63134;
extern void tw1x_621320();
extern void tw1x_6212ea();
extern void tw1x_632cd1();
extern void tw1x_62132e();
extern void tw1x_63f8f7(int x);
extern void tw1x_63f927(int x);
extern "C" __declspec(dllimport) void __stdcall tw1x_api1b4(int h, int a, int b);
extern "C" __declspec(dllimport) void __stdcall tw1x_api1c4(int zero);

void tw1x_486f05();

struct X433 { int f0, f4; };
extern int x433_gd74c8;
extern void x433_1f3e5(X433* p);
extern int x433_15b4c(int zero);
extern int x433_0ccbc_4(int op, int a, int b, int c);
extern int x433_16bef(int op, X433* a, int b);
extern int x433_0ccbc_5i(int op, int a, int b, int c);
extern void x433_0ccbc_5v(int op, int a, int b, int c);
extern int x433_0ccbc_5p(int op, int a, int b, int c);

int x433_w12_1(int a, X433* b);

int x433_w12_2(int a, X433* b);

void x433_w12_3(int a, X433* b);

int x433_w12_4(int a, X433* b);

int x433_w12_5(int a, X433* b);

int x433_w12_6(int a, X433* b);

int x433_w12_7(int a, X433* b);

int x433_w12_8(int a, X433* b);

struct LD_InnerVal { uchar pad[4]; void* res; };
struct LD_Inner { LD_InnerVal* val; LD_Inner* next; };
struct LD_OuterData { uchar pad[4]; LD_Inner* head; };
struct LD_Outer { LD_OuterData* data; LD_Outer* next; };
extern LD_Outer* ld_outer_head;
extern uint ld_outer_count;

void* ld_w12_1(short code);

void* ld_w12_2(short code);

void* ld_w12_3(short code);

void* ld_w12_4(short code);

void* ld_w12_5(short code);

void* ld_w12_6(short code);

extern int x2c_190d4_i(void* p, void (*fn)(void*));
extern void x2c_190d4_v(void* p, void (*fn)(void*));
extern int x2c_190d4_c(void* p, void (*fn)(void*));
extern void x2c_b6c73(void*);
extern void x2c_b694d(void*);
extern void x2c_b6a7f(void*);
extern void x2c_b6adb(void*);
extern void x2c_b6d3b(void*);
extern void* x2c_gd7b18;
extern void* x2c_gd8cf8;
extern void* x2c_gd8cfc;
extern void* x2c_gd8d00;
extern void* x2c_gd8d04;

void x2c_w12_1();

void x2c_w12_2();

void x2c_w12_3();

void x2c_w12_4();
extern void x2c_zero_all();

void x2c_w12_5();

void x2c_w12_6();
extern inline void x2c_clear_one(void*& p, void (*fn)(void*));

void x2c_w12_7();
extern inline void x2c_clear_one_v(void*& p, void (*fn)(void*));

void x2c_w12_8();

struct W8XH_99b { int* m_099be(int a); };
struct W8XH_VObj { virtual int v0(); virtual int v4(); virtual int v8(); virtual W8XH_99b* vc(); };
struct W8XH_Seg {
    uchar* cur; uchar* end;
    void m_grow();
};
extern W8XH_Seg w8xh_gcc10;
extern void* w8xh_g7b18;
extern char w8xh_s5858[];
extern W8XH_VObj* w8xh_75e6c(int h);
extern int w8xh_ac056(int h, int* out, char* s, int one);
extern void* w8xh_0109d(void* a, void* b);
extern void w8xh_0ce17(void* a, void* b);
struct W8XH_Slot { int f0; int f4; uchar f8; };

int w8xh_w12_1(int h);
struct W8XH_VObj2 { virtual int v0(); virtual int v4(); virtual int v8(); virtual W8XH_99b* vc(); };
extern int w8xh_75e6c_i(int h);

int w8xh_w12_2(int h);
struct W8XH_VRaw { void** vt; };

int w8xh_w12_3(int h);

int w8xh_w12_4(int h);

extern void* __cdecl fn_1040cb75(uint sz);
extern void __cdecl fn_1040cb7b(void* p);
struct T24X_DynArr {
    uint* data;
    uint used;
    uint cap;
    int grow_2(uint n) {
        uint g = (cap * 3) >> 1;
        uint newCap = (n > g) ? n : g;
        uint* np = (uint*)fn_1040cb75(newCap * 4);
        if (!np) return 0;
        if (data) {
            for (uint i = 0; i < used; i++)
                np[i] = data[i];
            fn_1040cb7b(data);
        }
        data = np;
        cap = newCap;
        return 1;
    }
    int load_2(uint** pp);
};

int T24X_DynArr::load_2(uint** pp) {
    uint n = *(*pp)++;
    if (n > cap && !grow_2(n)) return 0;
    used = n;
    memcpy(data, *pp, n * 4);
    *pp += used;
    return 1;
}
