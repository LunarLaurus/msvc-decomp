// 0x10631796 MATCH flags=/Gy /O2 /Oy /G5 size=65
typedef unsigned char  uchar;
typedef unsigned short ushort;
struct W5C_B { ushort w0; };
struct W5C_A { uchar p[0x14]; W5C_B* f14; };
struct W5C_N { uchar b0, b1, b2, b3; int f4; W5C_A* f8; };

int w5c_6325e6(W5C_N* p) {
    if ((p->b2 & 0x18) == 0x18 && (p->b0 & 0x8f) == 0x82) {
        W5C_B* b = p->f8->f14;
        return ((b->w0 & 0x8f) == 0x83 || (b->w0 & 0x8f) == 0x82 || (b->w0 & 0x8f) == 0x86);
    }
    return 0;
}
