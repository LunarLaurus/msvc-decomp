// 0x104a9b9a MATCH flags=/Gy /O2 /Oy /G5 size=43
typedef unsigned char  uchar;
typedef unsigned short ushort;

struct W6X_B { ushort w0; };
struct W6X_A { uchar p[0x14]; W6X_B* f14; };
struct W6X_N { uchar b0, b1, b2, b3; int f4; W6X_A* f8; };

int w6x_4699ee(W6X_N* p);

struct W6X_Ab8 { uchar b0; uchar p[0x13]; W6X_Ab8** f14; };

bool fn_104a9b9a(W6X_Ab8* p) {
    uchar k = (uchar)(p->b0 & 0x1f);
    return (k == 8 || (k == 0x1a && fn_104a9b9a(*p->f14)));
}
