// 0x10491d9b MATCH flags=/Gy /O2 /Oy /G5 size=156
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern void* fn_1040cb75(uint sz);
extern void fn_1040cb7b(void* p);

struct W4X_E12 { int a, b, c; };
struct W4X_Vec12 {
    W4X_E12* data; uint count, cap;
    int m_4932e1(uint n);
};

int W4X_Vec12::m_4932e1(uint n) {
    if (n > cap) {
        uint grow = (cap * 3) >> 1;
        uint ncap = (n > grow) ? n : grow;
        W4X_E12* np = (W4X_E12*)fn_1040cb75(ncap * sizeof(W4X_E12));
        if (!np)
            return 0;
        if (data) {
            for (uint i = 0; i < count; i++)
                np[i] = data[i];
            fn_1040cb7b(data);
        }
        data = np;
        cap = ncap;
    }
    count = n;
    return 1;
}

struct W4X_Vec4 {
    int* data; uint count, cap;
    int m_493627(uint n);
};

int W4X_Vec4::m_493627(uint n);

struct W4X_Arr4 {
    int* data; uint count, cap;
    W4X_Arr4(uint n) {
        uint sz = n ? n : 1;
        data = (int*)fn_1040cb75(sz * 4);
        count = cap = data ? sz : 0;
    }
};
struct W4X_Pair {
    W4X_Arr4 a;
    W4X_Arr4 b;
    int f18, f1c, f20, f24, f28, f2c, f30;
    W4X_Pair(uint n);
};

W4X_Pair::W4X_Pair(uint n);
