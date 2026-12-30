// 0x1043f860 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; int unk4; int f8; S2 *fn_10412a65(void); char fn_1043f860(S1 *, int); };
struct S2 { S2 *fn_10414ecb(void); int fn_1043a970(S2 *, int); };

char S1::fn_1043f860(S1 *p1, int p2)
{
    S2 *v3;
    S2 *v4;

    if (this == p1) {
        return 1;
L1048326b:
        if (p1->f0 != 0x4083) {
            return 0;
        }
    } else {
        if (this->f0 == 0x4083) {
            goto L1048326b;
        }
        if (p1->f0 == 0x4083) {
            return 0;
        }
        if (this->f8 != p1->f8) {
            return 0;
        }
    }
    v3 = this->fn_10412a65();
    v4 = p1->fn_10412a65();
    if (p2 & 2) {
        v3 = v3->fn_10414ecb();
        v4 = v4->fn_10414ecb();
    }
    return v3->fn_1043a970(v4, p2 & -3);
}
