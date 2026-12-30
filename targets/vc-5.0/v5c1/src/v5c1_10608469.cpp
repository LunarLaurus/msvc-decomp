// 0x10608469 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; char f2_0 : 1; unsigned char f2_1 : 7; char unk3; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { unsigned short f0; };
unsigned char fn_106460be(int, S1 *, S2 *);

S1 *fn_10608469(S1 *p1, unsigned short p2)
{
    if ((p2 ^ p1->f10->f0) & 0x2fcf) {
        if (p2 == 0x200) {
            if ((p1->f10->f0 >> 8) & 2) {
                return p1;
            }
        }
        fn_106460be(0xb, p1, p1->f10);
        p1->f2_0 = 1;
    }
    return p1;
}
