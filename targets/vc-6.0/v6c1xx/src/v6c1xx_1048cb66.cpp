// 0x1048cb66 MATCH flags=/Gy /O2 /Oy /G5 size=54
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

struct W7XV_Set18 {
    int f0;
    int f4;
    uint f8;
};
extern "C" W7XV_Set18* g_w7xv_p;

uint w7xv_f8();

extern "C" uint g_w7xv_save;
struct W7XV_Setter {
    void setSave(uint v);
};

void W7XV_Setter::setSave(uint v);

struct W7XV_Pair16 {
    ushort w0;
    ushort w2;
};
extern void __cdecl w7xv_callU16(ushort v);

void w7xv_callPairW2(W7XV_Pair16* p);

struct W7XV_Key {
    int f0;
    int f4;
    uint hash;
};
struct W7XV_Link {
    W7XV_Key* key;
    W7XV_Link* next;
};
struct W7XV_Item {
    int f0;
    int f4;
    W7XV_Link link;
};
struct W7XV_Hash {
    uchar pad[0x14];
    W7XV_Link** buckets;
    uint mask;
    void insert(W7XV_Item* it);
};

void W7XV_Hash::insert(W7XV_Item* it);

struct W7XV_Base {
    virtual void v0();
    virtual void v1();
    virtual void m8();
    int f4;
    int f8;
    int fC;
};
struct W7XV_Adj : W7XV_Base {
    int f10;
    int f14;
};
struct W7XV_Inner {
    int f0;
    int f4;
    int f8;
    uchar get(int* outA, int* outB);
};

uchar W7XV_Inner::get(int* outA, int* outB) {
    W7XV_Base* b = (W7XV_Base*)((char*)this - 4);
    b->m8();
    *outA = f4;
    *outB = f8;
    b->f8 = -1;
    b->fC = 0;
    return 1;
}

struct W7XV_Mark {
    void mark(void* p);
};
extern W7XV_Mark g_w7xv_gc;

struct W7XV_GNode {
    W7XV_GNode* next;
    int f4;
    int f8;
};
struct W7XV_GRoot {
    W7XV_GNode* listA;
    W7XV_GNode* listB;
};
extern W7XV_GRoot* g_w7xv_root;

void w7xv_gc_root();

struct W7XV_Bit {
    ushort pad : 9;
    ushort b9 : 1;
};
struct W7XV_Hdr8 {
    int a, b;
};
struct W7XV_Hdr {
    uchar pad[4];
    W7XV_Hdr8* next;
};
extern "C" uchar g_w7xv_69ce;
extern uchar* __cdecl w7xv_951f9(W7XV_Hdr8* p, int arg);
extern int __cdecl w7xv_bb4b8();
extern void __cdecl w7xv_8a18c(int code, int arg, int extra);

struct W7XV_Scope {
    uchar pad[8];
    uchar b8;
    uchar pad2[0xb];
    W7XV_Hdr* f14;
    void m_0494340(int arg, uchar** out);
};

void W7XV_Scope::m_0494340(int arg, uchar** out);
