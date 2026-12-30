// 0x10701367 OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; };
struct S2 { S1 *f0; };

S1 *fn_10701367(S2 *p1)
{
    S1 *v1;

    if (p1->f0) {
        v1 = p1->f0;
        while (1) {
            if (v1->f9_0 || (v1->f8 == 0x1a)) {
                return v1;
            }
            if (v1->f8 == 0x19) {
                return 0;
            }
            if ((v1 = v1->f0) == 0) {
                break;
            }
        }
    }
    return 0;
}
