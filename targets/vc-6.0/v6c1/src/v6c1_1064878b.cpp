// 0x1064878b MATCH flags=/Gy /O2 /Oy /G5 size=196
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern void* fn_10617c56(uint sz);
extern void fn_106179dd(void* p);

struct W8T3_BitVec {
    uint* data;
    uint len;
    uint cap;
    int w8t3_g138_setBit(uint bit);
};

int W8T3_BitVec::w8t3_g138_setBit(uint bit) {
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

struct W8T3_Item16 {
    int f0;
    int f4;
    ushort f8;
    ushort fa;
    uchar fc;
    uchar pad[3];
    W8T3_Item16() : f0(0), f4(-1), f8(0), fa(0), fc(0x18) {}
};
struct W8T3_Arr16 {
    W8T3_Item16* data;
    uint len;
    uint cap;
    W8T3_Arr16& w8t3_g139_assign(const W8T3_Arr16& rhs);
    int w8t3_g143_resize(uint newLen);
};

W8T3_Arr16& W8T3_Arr16::w8t3_g139_assign(const W8T3_Arr16& rhs);

int W8T3_Arr16::w8t3_g143_resize(uint newLen);

extern "C" __declspec(dllimport) void* __stdcall w8t3_createEvent(void* sa, int man, int init, const char* name);
extern "C" __declspec(dllimport) uint __stdcall w8t3_waitSingle(void* h, uint ms);
extern "C" __declspec(dllimport) int __stdcall w8t3_closeHandle(void* h);
extern "C" __declspec(dllimport) void __stdcall w8t3_sleep_or_err(uint code);
extern void* w8t3_g3134;
extern int w8t3_g2fa8;
extern int w8t3_g3108;
extern char w8t3_s07ec[];
extern char w8t3_s04e4[];
extern char w8t3_s07d8[];
extern void w8t3_writeStderr(const char* s);

void __stdcall w8t3_g141_wait(void* unused);

struct W8T3_UArr {
    uint* data;
    uint len;
    uint cap;
    int resize(uint newLen) {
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
        return 1;
    }
};
struct W8T3_Pair {
    W8T3_UArr a;
    W8T3_UArr b;
    int w8t3_g144_resize(uint newLen);
};

int W8T3_Pair::w8t3_g144_resize(uint newLen);

struct W8T3_Rec { int tag; uint len; uint val; uchar payload[1]; };
extern int w8t3_g233c;
extern W8T3_Rec* w8t3_g2340;
extern ushort w8t3_g31b0;
extern ushort w8t3_g31b2;
extern uchar w8t3_g31b4;
extern uchar w8t3_g31b5;
extern int w8t3_g3198;
extern uchar* w8t3_g2ef4;
extern uchar w8t3_2ebc5(uchar* a, const char* s);
extern uint w8t3_400cc(uchar* a);
extern int w8t3_4039b();
extern void w8t3_3fc24(int two, int b, const char* s);

int w8t3_g146_mode(const char* s);
