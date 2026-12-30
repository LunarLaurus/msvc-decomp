// 0x1061c521 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; char unk1; short unk2; S2 *f4; };
struct S2 { char f0; };

int fn_1061c521(int p1, S1 *p2, int p3)
{
    if (p3 != 0) {
        goto L1061c52e;
    }
L1061c529:
    for (; ; p1 = 0x100) {
        return p1;
L1061c52e:
        if (((p2->f0 & -0x71) != -0x7e) || (bool)((*(unsigned short *)&p2->f4->f0 >> 7) & 1)) {
            goto L1061c529;
        }
    }
}
