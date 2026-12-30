// 0x10624088 OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; };
struct S2 { unsigned char f0_0 : 3; unsigned char f0_3 : 5; char unk1; unsigned char f2_0 : 2; unsigned char f2_2 : 6; char unk3; int f4; };
int fn_10624172(short);

int fn_10624088(S1 *p1, S2 *p2)
{
    int v0;

    if (p2->f4 == 0) {
        if ((p2->f0_0 != 1) || p2->f2_0) {
            return 0;
        }
        if ((v0 = fn_10624172(p1->f0)) != 0) {
            return (v0 & -0x301) | 0x400;
        }
    }
    return 0;
}
