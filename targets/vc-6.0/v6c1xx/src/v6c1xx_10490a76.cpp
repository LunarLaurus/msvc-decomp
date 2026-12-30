// 0x10490a76 MATCH flags=/Gy /O2 /Oy /G5 size=319
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern void* fn_1040cb75(uint sz);
extern void fn_1040cb7b(void* p);

extern "C" __declspec(dllimport) uint __cdecl w8xt4_hash(const char* s, uint len, uint seed);
struct W8XT4_BitVec {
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
                uint* nd = (uint*)fn_1040cb75(newCap * 4);
                if (!nd) return 0;
                if (data) {
                    for (uint i = 0; i < len; i++)
                        nd[i] = data[i];
                    fn_1040cb7b(data);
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
struct W8XT4_HashSet {
    uchar pad[0x138];
    W8XT4_BitVec bv;
    int w8xt4_g154_add(const char* s);
};

int W8XT4_HashSet::w8xt4_g154_add(const char* s);

struct W8XT4_Item12 { ushort a0; ushort a2; ushort b4; ushort b6; int c8; };
struct W8XT4_Arr12 {
    W8XT4_Item12* data;
    uint len;
    uint cap;
    int push(const W8XT4_Item12& item) {
        uint newLen = len + 1;
        if (newLen > cap) {
            uint grow = (cap * 3) >> 1;
            uint newCap = newLen > grow ? newLen : grow;
            W8XT4_Item12* nd = (W8XT4_Item12*)fn_1040cb75(newCap * 12);
            if (!nd) return 0;
            if (data) {
                for (uint i = 0; i < len; i++)
                    nd[i] = data[i];
                fn_1040cb7b(data);
            }
            data = nd;
            cap = newCap;
        }
        len = newLen;
        data[newLen - 1] = item;
        return 1;
    }
};
struct W8XT4_G155 {
    uchar pad[0xe0];
    uint cur;
    uchar pad2[0x38];
    W8XT4_Arr12 arr;
    int w8xt4_g155_set(ushort a, ushort b);
};

int W8XT4_G155::w8xt4_g155_set(ushort a, ushort b) {
    if (arr.len <= cur) {
        W8XT4_Item12 it;
        it.a0 = a;
        it.a2 = b;
        it.c8 = -1;
        arr.push(it);
    }
    arr.data[cur].b4 = a;
    arr.data[cur].b6 = b;
    return 1;
}

struct W8XT4_HStr { int f0; uchar* s; };
struct W8XT4_Rec { int tag; uint len; uint val; uchar payload[1]; };
extern int w8xt4_gaec8;
extern W8XT4_Rec* w8xt4_gaecc;
extern W8XT4_HStr* w8xt4_g845c;
extern int w8xt4_g8458;
extern uchar w8xt4_g7108[];
extern char w8xt4_s151c[];
extern void w8xt4_57e6d(W8XT4_HStr* p);
extern void w8xt4_57e59(W8XT4_HStr* p);
extern int w8xt4_5525e(W8XT4_HStr* p, int a, int b);
extern void w8xt4_4e575(int a, int b, int c);
extern void w8xt4_875c9();
extern bool w8xt4_6e84a(W8XT4_HStr* p, const void* buf, uint len);
extern int w8xt4_87a56();
extern "C" __declspec(dllimport) int __cdecl w8xt4_strncmp(const char* a, const char* b, uint n);

int w8xt4_g149_mode();

struct W8XT4_Node { void* val; W8XT4_Node* next; };
struct W8XT4_Pool {
    uchar* cur; uchar* end;
    void m_grow();
    uchar* alloc(uint n) {
        uchar* r = cur;
        cur += n;
        if (cur > end) m_grow();
        return r;
    }
};
extern W8XT4_Pool w8xt4_pool;
struct W8XT4_Item48 { void m_init(ushort a, ushort b, int c); };
extern W8XT4_Item48* w8xt4_8ad9b(uint sz);
struct W8XT4_Bucket { W8XT4_Node* head; W8XT4_Node* tail; };
struct W8XT4_List {
    W8XT4_Node* head;
    W8XT4_Node* tail;
    W8XT4_Bucket* bucket;
    W8XT4_Node* cur;
    uchar mode;
    void m_flush();
    void w8xt4_g151_add(ushort a, ushort b, int c);
};

void W8XT4_List::w8xt4_g151_add(ushort a, ushort b, int c);
