// 0x106346f5 OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; short unk2; S1 *f4; };
struct S2 { unsigned char f0; char unk1; short unk2; S2 *f4; };

int fn_106346f5(S1 *p1, S2 *p2)
{
    if ((bool)((*(unsigned short *)&p2->f0 >> 7) & 1)) {
        for (; 1; p1 = p1->f4) {
            p2 = p2->f4;
            if (!(bool)((*(unsigned short *)&p1->f4->f0 >> 7) & 1)) {
                return 1;
            }
            if (!(bool)((*(unsigned short *)&p2->f0 >> 7) & 1)) {
                break;
            }
        }
    }
    return 0;
}
