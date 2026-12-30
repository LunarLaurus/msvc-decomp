// 0x10425763 OPEN flags=/O2 size=147
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; S1 *f4; int f8; };
struct S2 { int f0; };

unsigned int fn_10425763(S1 *p1, S2 *p2)
{
    p2->f0 = 0;
    if ((bool)((p1->f0 >> 9) & 1)) {
        p2->f0 = p1->f8;
        return 1;
    }
    if ((bool)((p1->f0 >> 7) & 1)) {
        if ((p1->f0 & 0x8f) != 0x82) {
            if ((p1->f0 & 0x8f) != 0x80) {
                if ((p1->f0 & 0x8f) == 0x83) {
                    while (1) {
                        if (-0x7d != (-0x71 & *(char *)(p1 = p1->f4))) {
                            break;
                        }
                    }
                }
                if ((bool)((p1->f0 >> 9) & 1)) {
                    p2->f0 = p1->f8;
                    return 2;
                }
            } else if ((bool)((p1->f4->f0 >> 9) & 1)) {
                p2->f0 = p1->f4->f8;
                return 8;
            }
            return 0;
        }
        if ((bool)((p1->f4->f0 >> 9) & 1)) {
            p2->f0 = p1->f4->f8;
            return 4;
        }
    }
    return 0;
}
