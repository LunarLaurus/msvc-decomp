// 0x1041cb22 OPEN flags=/O2 size=122
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; int fn_1041cb22(int, int, int); };
struct S2 { int unk0[14]; S3 *f38; unsigned char f3c_0 : 1; unsigned char f3c_1 : 1; unsigned char f3c_2 : 6; };
struct S3 { unsigned char f0; };

int S1::fn_1041cb22(int p1, int p2, int p3)
{
    char v0;
    int v1;

    if ((short)p1 != (short)p2) {
        v0 = p2;
        if (((char)p1 ^ v0) & 7) {
            if (!this->f4 || (this->f4->f3c_1 || ((this->f4->f38->f0 & 0x8f) != 0x85))) {
                return 0;
            }
            p1 &= 0xfff8;
            p2 &= 0xfff8;
        }
        if (0x1f & (p1 ^ p2)) {
            return 0;
        }
        if ((p1 ^ p2) & 0x3e0) {
            return 0;
        }
        if (p1 & 0x18) {
            if (p2 & 0x18) {
                return 0;
            }
            goto L1041cb32;
        }
    }
L1041cb32:
    return v1 = 1;
}
