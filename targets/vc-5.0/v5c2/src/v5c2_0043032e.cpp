// 0x0043032e MATCH flags=/O2 /Oy /G5 /Gy size=40
struct TUP2_OPNODE {
    struct TUP2_OPNODE *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags;
    unsigned short ty;
    unsigned int pad0c;
    unsigned char f10;
    unsigned char pad11[3];
    struct TUP2_OPNODE *f14;
    struct TUP2_OPNODE *f18;
    struct TUP2_OPNODE *f1c;
    void *f20;
    unsigned int pad24;
    struct TUP2_OPNODE *f28;
    struct TUP2_OPNODE *f2c;
    unsigned char f30;
    unsigned char pad31;
    unsigned char f32;
    unsigned char pad33;
    unsigned int f34;
};

struct TUP2_OPINFO {
    unsigned int f00;
    unsigned int f04;
    unsigned int flags;
};

extern TUP2_OPINFO *g_004930a4;

unsigned int __fastcall Tup2GetOpLowFlags(TUP2_OPNODE *op) {
    unsigned int opc = op->opcode;
    unsigned int f = (opc < 0x11bu) ? g_004930a4[opc].flags : 0x300u;
    return f & 0xffu;
}
