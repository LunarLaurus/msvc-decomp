// 0x10624f0b OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; unsigned short f2; S2 *f4; };
struct S2 { unsigned short f0; unsigned short f2_0 : 5; unsigned short f2_5 : 5; unsigned short f2_10 : 6; };
int fn_10624840(short);

int fn_10624f0b(S1 *p1)
{
    int v2;

    if ((p1->f0 & 0x8f) != 0x82) {
        do {
            return 0;
L10624f1c:
            if ((bool)((p1->f4->f0 >> 7) & 1) || ((p1->f2 & 0x1e8) || p1->f4->f2_5)) {
                return 0;
            }
        } while (!(v2 = fn_10624840(p1->f4->f0)));
        return (v2 & -0x301) | 0x400;
    }
    goto L10624f1c;
}
