// 0x10648e41 MATCH flags=/Gy /O2 /Oy /G5 size=170
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

struct W9C3_Sub2c { uchar pad[0x14]; void* f14; };
struct W9C3_Obj { uchar b0; uchar pad[7]; uchar f8; uchar pad2[0x23]; W9C3_Sub2c* f2c; void* f30; };
struct W9C3_LNode { W9C3_Obj* obj; W9C3_LNode* next; };
extern W9C3_LNode* w9c3_gd140;
extern void w9c3_6210f5(W9C3_Sub2c* p);
extern void w9c3_64b60e(void* p);
extern void w9c3_611c1a(void* p);

void w9c3_w12_1();

void w9c3_w12_2();

void w9c3_w12_3();

extern void* __cdecl fn_10617c56(uint sz);
extern void __cdecl fn_106179dd(void* p);
struct T24_DynArr {
    uint* data;
    uint used;
    uint cap;
    int grow_1(uint n) {
        uint newCap = n;
        uint g = (cap * 3) >> 1;
        if (n <= g) newCap = g;
        uint* np = (uint*)fn_10617c56(newCap * 4);
        if (!np) return 0;
        if (data) {
            for (uint i = 0; i < used; i++)
                np[i] = data[i];
            fn_106179dd(data);
        }
        data = np;
        cap = newCap;
        return 1;
    }
    int grow_2(uint n) {
        uint g = (cap * 3) >> 1;
        uint newCap = (n > g) ? n : g;
        uint* np = (uint*)fn_10617c56(newCap * 4);
        if (!np) return 0;
        if (data) {
            for (uint i = 0; i < used; i++)
                np[i] = data[i];
            fn_106179dd(data);
        }
        data = np;
        cap = newCap;
        return 1;
    }
    int grow_3(uint n) {
        uint newCap = (cap * 3) / 2;
        if (newCap < n) newCap = n;
        uint* np = (uint*)fn_10617c56(newCap * 4);
        if (!np) return 0;
        if (data) {
            for (uint i = 0; i < used; i++)
                np[i] = data[i];
            fn_106179dd(data);
        }
        data = np;
        cap = newCap;
        return 1;
    }
    int load_1(uint** pp);
    int load_2(uint** pp);
    int load_3(uint** pp);
    int load_4(uint** pp);
    int load_5(uint** pp);
    int load_6(uint** pp);
    int load_7(uint** pp);
    int load_8(uint** pp);
};

int T24_DynArr::load_1(uint** pp);

int T24_DynArr::load_2(uint** pp) {
    uint n = *(*pp)++;
    if (n > cap && !grow_2(n)) return 0;
    used = n;
    memcpy(data, *pp, n * 4);
    *pp += used;
    return 1;
}

int T24_DynArr::load_3(uint** pp);

int T24_DynArr::load_4(uint** pp);

int T24_DynArr::load_5(uint** pp);

int T24_DynArr::load_6(uint** pp);

int T24_DynArr::load_7(uint** pp);

int T24_DynArr::load_8(uint** pp);
