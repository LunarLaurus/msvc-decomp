// 0x1064945c MATCH flags=/Gy /O2 /Oy /G5 size=156
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern void* fn_10617c56(uint sz);
extern void fn_106179dd(void* p);

struct W3C_E12 { int a, b, c; };
struct W3C_Vec12 {
    W3C_E12* data; uint count, cap;
    int m_64aadc(uint n);
};

int W3C_Vec12::m_64aadc(uint n) {
    if (n > cap) {
        uint grow = (cap * 3) >> 1;
        uint ncap = (n > grow) ? n : grow;
        W3C_E12* np = (W3C_E12*)fn_10617c56(ncap * sizeof(W3C_E12));
        if (!np)
            return 0;
        if (data) {
            for (uint i = 0; i < count; i++)
                np[i] = data[i];
            fn_106179dd(data);
        }
        data = np;
        cap = ncap;
    }
    count = n;
    return 1;
}

struct W3C_Vec4 {
    int* data; uint count, cap;
    int m_64a33f(uint n);
};

int W3C_Vec4::m_64a33f(uint n);

struct W3C_Arr4 {
    int* data; uint count, cap;
    W3C_Arr4(uint n) {
        uint sz = n ? n : 1;
        data = (int*)fn_10617c56(sz * 4);
        count = cap = data ? sz : 0;
    }
};
struct W3C_Pair {
    W3C_Arr4 a;
    W3C_Arr4 b;
    int f18, f1c, f20, f24, f28, f2c, f30;
    W3C_Pair(uint n);
};

W3C_Pair::W3C_Pair(uint n);
