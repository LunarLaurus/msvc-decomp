// 0x1049106f MATCH flags=/Gy /O2 /Oy /G5 size=196
#include <string.h>

typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern void* fn_1040cb75(uint sz);
extern void fn_1040cb7b(void* p);

struct W8XT3_BitVec {
    uint* data;
    uint len;
    uint cap;
    int w8xt3_g138_setBit(uint bit);
};

int W8XT3_BitVec::w8xt3_g138_setBit(uint bit) {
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

struct W8XT3_Item16 {
    int f0;
    int f4;
    ushort f8;
    ushort fa;
    uchar fc;
    uchar pad[3];
    W8XT3_Item16() : f0(0), f4(-1), f8(0), fa(0), fc(0x18) {}
};
struct W8XT3_Arr16 {
    W8XT3_Item16* data;
    uint len;
    uint cap;
    W8XT3_Arr16& w8xt3_g139_assign(const W8XT3_Arr16& rhs);
    int w8xt3_g143_resize(uint newLen);
};

W8XT3_Arr16& W8XT3_Arr16::w8xt3_g139_assign(const W8XT3_Arr16& rhs);

int W8XT3_Arr16::w8xt3_g143_resize(uint newLen);

extern "C" __declspec(dllimport) void* __stdcall w8xt3_createEvent(void* sa, int man, int init, const char* name);
extern "C" __declspec(dllimport) uint __stdcall w8xt3_waitSingle(void* h, uint ms);
extern "C" __declspec(dllimport) int __stdcall w8xt3_closeHandle(void* h);
extern "C" __declspec(dllimport) void __stdcall w8xt3_sleep_or_err(uint code);
extern void* w8xt3_g83e4;
extern int w8xt3_g8198;
extern int w8xt3_g83b8;
extern char w8xt3_s148c[];
extern char w8xt3_s2dc0[];
extern char w8xt3_s1478[];
extern void w8xt3_writeStderr(const char* s);

void __stdcall w8xt3_g141_wait(void* unused);

struct W8XT3_UArr {
    uint* data;
    uint len;
    uint cap;
    int resize(uint newLen) {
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
        return 1;
    }
};
struct W8XT3_Pair {
    W8XT3_UArr a;
    W8XT3_UArr b;
    int w8xt3_g144_resize(uint newLen);
};

int W8XT3_Pair::w8xt3_g144_resize(uint newLen);

struct W8XT3_Rec { int tag; uint len; uint val; uchar payload[1]; };
extern int w8xt3_gaec8;
extern W8XT3_Rec* w8xt3_gaecc;
extern ushort w8xt3_g8460;
extern ushort w8xt3_g8462;
extern uchar w8xt3_g8464;
extern uchar w8xt3_g8465;
extern int w8xt3_g8448;
extern uchar* w8xt3_g80ac;
extern uchar w8xt3_475a6(uchar* a, const char* s);
extern uint w8xt3_877ae(uchar* a);
extern int w8xt3_87a56();
extern void w8xt3_4e686(int two, int b, const char* s);

int w8xt3_g146_mode(const char* s);
