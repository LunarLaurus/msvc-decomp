// 0x10429d5f MATCH flags=/Gy /O2 /Oy /G5 size=87
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;

extern "C" {
extern int g_w7xl_74c8;
extern int g_w7xl_da690[10];
}

int __fastcall w7xl_flag(uchar f0);

struct W7XL_40 {
    int d[10];
};
struct W7XL_Src {
    int f0;
    int f4;
    W7XL_40 body;
};

void __fastcall w7xl_copy40(W7XL_40* dst, W7XL_Src* src);

struct W7XL_LNode {
    int val;
    W7XL_LNode* next;
};

void w7xl_push(W7XL_LNode** head, W7XL_LNode* node, int val);

struct W7XL_Key {
    int f0;
    int f4;
    uint hash;
};
struct W7XL_Link {
    W7XL_Key* key;
    W7XL_Link* next;
};
struct W7XL_Item {
    int f0;
    int f4;
    W7XL_Link link;
};
struct W7XL_Hash {
    uchar pad[0x14];
    W7XL_Link** buckets;
    uint mask;
    void hash_put(W7XL_Item* it);
};

void W7XL_Hash::hash_put(W7XL_Item* it);

struct W7XL_BfId {
    int f0;
    int f4;
    uint lo : 3;
    uint hi : 29;
    uint allocId();
    uint getId();
};

uint W7XL_BfId::getId();

struct W7XL_8fb09 {
    void m_048fe6e(int a, int b);
    void m_048fb09(int* out);
};

void W7XL_8fb09::m_048fb09(int* out);

struct W7XL_ListNode {
    int f0;
    W7XL_ListNode* next;
    uchar prio;
    uchar pad[3];
    W7XL_ListNode* fC;
};
struct W7XL_List {
    uchar pad[0x224];
    W7XL_ListNode* head;
    void insert(W7XL_ListNode* n);
};

void W7XL_List::insert(W7XL_ListNode* n) {
    if (!n)
        return;
    W7XL_ListNode* prev = 0;
    W7XL_ListNode* cur = head;
    while (cur && cur->prio <= n->prio) {
        prev = cur;
        cur = cur->next;
    }
    while (cur && cur->fC != n) {
        prev = cur;
        cur = cur->next;
    }
    if (!prev) {
        head = n;
        n->next = cur;
        return;
    }
    prev->next = n;
    n->next = cur;
}

struct W7XL_35c {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    uchar f14;
};
extern uchar __cdecl w7xl_1e53d(int* p);
extern uchar __cdecl w7xl_1e5fd(int a, int b);

uchar w7xl_35c8e(W7XL_35c* s);

extern "C" int g_w7xl_d8488;
extern uchar* __cdecl w7xl_20625(uchar* p, int id);
extern uchar* __cdecl w7xl_43649(uchar** pp);

void w7xl_432de(uchar** out, uchar** pp);

struct W7XL_913 {
    uchar pad[0x104];
    int flags;
    int m_913ec(int x, int y, int* pa, int* pb);
    int m_0491383(int x, int y);
};

int W7XL_913::m_0491383(int x, int y);

struct W7XL_b2f {
    int f0;
    int f4;
};
extern int __cdecl w7xl_4a8f0(int f4);
extern int __cdecl w7xl_15b4c(int z);
extern int __cdecl w7xl_b3039(int a, W7XL_b2f* p, int z);

int w7xl_b2fa6(int a, W7XL_b2f* p);

struct W7XL_Sym78 {
    uchar f0, f1, f2, f3;
    void m_2bd01();
};
struct W7XL_Td78 {
    ushort flags;
    ushort pad;
    int f4;
    W7XL_Sym78* sym;
};
extern "C" uchar g_w7xl_e69f0;
extern void __cdecl w7xl_8a18c(int code, void* p);

void w7xl_786d3(W7XL_Td78* td);

struct W7XL_Bmp {
    uchar m_95ad2(uint idx);
    void m_95ab6(uint idx);
};
struct W7XL_Page {
    uchar pad[0x28];
    int* base;
    uchar pad2[0x10];
    W7XL_Bmp* bmp;
    uchar pad3[8];
    int* end;
};
struct W7XL_GC {
    uchar pad[0x40];
    W7XL_Page** pages;
    uchar m_96aab(void* p);
    uchar m_0496a49(void* p);
};

uchar W7XL_GC::m_0496a49(void* p);

struct W7XL_b33 {
    uchar pad[0x18];
    short f18;
};
extern "C" int* g_w7xl_d75c0;
extern int __cdecl w7xl_b0bef(int x);
extern void __cdecl w7xl_5329a(int a, int b, int z1, int* out, int z2);

void w7xl_b330f(int a, int b, int c, W7XL_b33* d, int* out1, int* out2);

struct W7XL_SymA7 {
    uchar op;
    uchar pad[0x13];
    int** f14;
};
struct W7XL_HolderA7 {
    W7XL_SymA7* f0;
};
struct W7XL_MapA7 {
    W7XL_HolderA7* m_94ea3(int a, int b);
};
extern "C" W7XL_MapA7* g_w7xl_d7534;
extern uchar __cdecl w7xl_ab83b(int* p);
extern int __cdecl w7xl_0ce44(int n);
extern int __cdecl w7xl_11d02(int v, W7XL_SymA7* s);

int w7xl_a78f7(int a, int b, int v);

struct W7XL_975F { uchar pad[0xc]; uchar b0c; };
struct W7XL_975 {
    W7XL_975F* f0;
    int f4;
    uchar b8;
    uchar b9;
    uchar m_971fa();
    void m_96c00(int a, uchar* p, int z);
    uchar m_049756c(uchar* p);
};
extern int __cdecl w7xl_96fe9(uchar* p);

uchar W7XL_975::m_049756c(uchar* p);

struct W7XL_Rec1c {
    ushort w0;
    int f2;
    ushort b0 : 1;
    ushort b1 : 1;
    ushort b2 : 1;
};
struct W7XL_Sym1c {
    ushort f0;
    ushort bf0 : 5;
    ushort bf5 : 1;
    ushort bf6 : 1;
    ushort bf7 : 1;
    int f4;
    int f8;
    int fC;
};
extern "C" {
extern W7XL_Rec1c* g_w7xl_e2528;
extern ushort g_w7xl_d7248;
}
extern int __cdecl w7xl_1cb4a(W7XL_Sym1c* s);
extern int __cdecl w7xl_18915(int x);
extern int __cdecl w7xl_1c373(int sz);

void w7xl_1cac7(W7XL_Sym1c* s);
