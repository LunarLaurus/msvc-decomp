// 0x10431248 OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; unsigned char f2_0 : 4; char f2_4 : 1; unsigned char f2_5 : 3; char unk3; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { char f0; unsigned char f1_0 : 1; unsigned char f1_1 : 7; short unk2; S2 *f4; };

char fn_10431248(S1 *p1)
{
    S2 *v4;

    if (p1->f0_0 != 4) {
        if (p1->f0_0 == 0x19) {
            return 1;
        }
        if (!(v4 = p1->f14)) {
            return 0;
        }
        if (p1->f2_4) {
            goto L1046dd2f;
        }
        return 0;
    }
    for (;;) {
        return 1;
L1046dd2f:
        while ((bool)((*(unsigned short *)&v4->f0 >> 7) & 1)) {
            v4 = v4->f4;
        }
        if (!v4->f1_0) {
            return 0;
        }
    }
}
