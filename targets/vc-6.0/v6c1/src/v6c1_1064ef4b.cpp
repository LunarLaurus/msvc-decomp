// 0x1064ef4b MATCH flags=/Gy /O2 /Oy /G5 size=47
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

struct TW3C_Src { int f0; uint f4; };
extern uint __stdcall tw3c_allocRange(uint id);
struct TW3C_D38 {
    TW3C_Src* src;
    int f4;
    uint tag : 3;
    uint idx : 29;
    uint m_64d38f();
};

uint TW3C_D38::m_64d38f();

extern void tw3c_errVar(int code, ...);

uint tw3c_6526f0(uint align);

struct TW3C_505B { uchar b0; uchar pad[7]; int f8; };
struct TW3C_505A { uchar b0; uchar pad[3]; uchar b4; uchar pad2[0xf]; TW3C_505B* f14; };

int tw3c_65056b(TW3C_505A* p) {
    if ((p->b0 & 0x1f) == 9 || !(p->b4 & 4))
        return 1;
    int x = ((p->f14->b0 & 0x80) ? p->f14 : (TW3C_505B*)0)->f8;
    return x ? x : 1;
}

struct TW3C_U64 { uint lo; uint hi; };
extern int tw3c_g24a4;
extern int tw3c_g24a8;
extern int tw3c_g24ac;
extern int tw3c_g24b0;
extern int tw3c_g2b60;

int tw3c_62f955(TW3C_U64* p);
