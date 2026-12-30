// 0x10438de9 OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; unsigned char f1; short unk2; S2 *f4; };
struct S2 { char f0; };

char fn_10438de9(S1 *p1)
{
    char v1;

    if (!p1) {
        return 0;
    }
    if ((p1->f1 & 7) != 3) {
        return 0;
    }
    if (p1->f0 != 0x65) {
        return 0;
    }
    return !(bool)((*(unsigned short *)&p1->f4->f0 >> 4) & 1) ? v1 = 0 : (v1 = p1->f1 >> 7);
}
