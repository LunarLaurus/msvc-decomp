// 0x10648152 MATCH flags=/Gy /O2 /Oy /G5 size=319
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern void* fn_10617c56(uint sz);
extern void fn_106179dd(void* p);

extern "C" __declspec(dllimport) uint __cdecl w8t4_hash(const char* s, uint len, uint seed);
struct W8T4_BitVec {
    uint* data;
    uint len;
    uint cap;
    int setBit(uint bit) {
        uint word = bit >> 5;
        while (word + 1 > len) {
            uint newLen = len + 1;
            if (newLen > cap) {
                uint grow = (cap * 3) >> 1;
                uint newCap = newLen > grow ? newLen : grow;
                uint* nd = (uint*)fn_10617c56(newCap * 4);
                if (!nd) return 0;
                if (data) {
                    for (uint i = 0; i < len; i++)
                        nd[i] = data[i];
                    fn_106179dd(data);
                }
                data = nd;
                cap = newCap;
            }
            len = newLen;
            data[newLen - 1] = 0;
        }
        data[word] |= (1u << (bit & 0x1f));
        return 1;
    }
};
struct W8T4_HashSet {
    uchar pad[0x138];
    W8T4_BitVec bv;
    int w8t4_g154_add(const char* s);
};

int W8T4_HashSet::w8t4_g154_add(const char* s);

struct W8T4_Item12 { ushort a0; ushort a2; ushort b4; ushort b6; int c8; };
struct W8T4_Arr12 {
    W8T4_Item12* data;
    uint len;
    uint cap;
    int push(const W8T4_Item12& item) {
        uint newLen = len + 1;
        if (newLen > cap) {
            uint grow = (cap * 3) >> 1;
            uint newCap = newLen > grow ? newLen : grow;
            W8T4_Item12* nd = (W8T4_Item12*)fn_10617c56(newCap * 12);
            if (!nd) return 0;
            if (data) {
                for (uint i = 0; i < len; i++)
                    nd[i] = data[i];
                fn_106179dd(data);
            }
            data = nd;
            cap = newCap;
        }
        len = newLen;
        data[newLen - 1] = item;
        return 1;
    }
};
struct W8T4_G155 {
    uchar pad[0xe0];
    uint cur;
    uchar pad2[0x38];
    W8T4_Arr12 arr;
    int w8t4_g155_set(ushort a, ushort b);
};

int W8T4_G155::w8t4_g155_set(ushort a, ushort b) {
    if (arr.len <= cur) {
        W8T4_Item12 it;
        it.a0 = a;
        it.a2 = b;
        it.c8 = -1;
        arr.push(it);
    }
    arr.data[cur].b4 = a;
    arr.data[cur].b6 = b;
    return 1;
}

struct W8T4_HStr { int f0; uchar* s; };
struct W8T4_Rec { int tag; uint len; uint val; uchar payload[1]; };
extern int w8t4_g233c;
extern W8T4_Rec* w8t4_g2340;
extern W8T4_HStr* w8t4_g31ac;
extern int w8t4_g31a8;
extern uchar w8t4_g2108[];
extern char w8t4_s087c[];
extern void w8t4_1cce2(W8T4_HStr* p);
extern void w8t4_1cb7e(W8T4_HStr* p);
extern int w8t4_3468a(W8T4_HStr* p, int a, int b);
extern void w8t4_3fbf1(int a, int b, int c);
extern void w8t4_3fee7();
extern bool w8t4_3471a(W8T4_HStr* p, const void* buf, uint len);
extern int w8t4_4039b();
extern "C" __declspec(dllimport) int __cdecl w8t4_strncmp(const char* a, const char* b, uint n);

int w8t4_g149_mode();

struct W8T4_Node { void* val; W8T4_Node* next; };
struct W8T4_Pool {
    uchar* cur; uchar* end;
    void m_grow();
    uchar* alloc(uint n) {
        uchar* r = cur;
        cur += n;
        if (cur > end) m_grow();
        return r;
    }
};
extern W8T4_Pool w8t4_pool;
struct W8T4_Item48 { void m_init(ushort a, ushort b, int c); };
extern W8T4_Item48* w8t4_44520(uint sz);
struct W8T4_Bucket { W8T4_Node* head; W8T4_Node* tail; };
struct W8T4_List {
    W8T4_Node* head;
    W8T4_Node* tail;
    W8T4_Bucket* bucket;
    W8T4_Node* cur;
    uchar mode;
    void m_flush();
    void w8t4_g151_add(ushort a, ushort b, int c);
};

void W8T4_List::w8t4_g151_add(ushort a, ushort b, int c);
