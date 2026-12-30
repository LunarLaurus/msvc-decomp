// 0x1061e8a2 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0_0 : 3; unsigned char f0_3 : 5; char unk1; short unk2; S1 *f4; };
struct S2 { unsigned short f0; short unk2; S1 *f4; };

S1 *fn_1061e8a2(S2 *p1)
{
    S1 *v2;

    if (p1->f0 != 0x80) {
        return 0;
    }
    if (!(v2 = p1->f4)) {
        return 0;
    }
    do {
        if (v2->f0_0 == 4) {
            if (v2->f4 != 0) {
                goto L1061e8c5;
            }
            return 0;
        }
L1061e8c5:
        v2 = v2->f4;
    } while (v2 != 0);
    return (S1 *)1;
}
