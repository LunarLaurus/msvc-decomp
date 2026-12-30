// 0x1042d8af OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; unsigned short f2; S2 *f4; };
struct S2 { unsigned short f0; unsigned short f2_0 : 5; unsigned short f2_5 : 5; unsigned short f2_10 : 6; };
int fn_1042e3fb(short);

int fn_1042d8af(S1 *p1)
{
    int v2;

    if ((p1->f0 & 0x8f) == 0x82) {
        if ((bool)((p1->f4->f0 >> 7) & 1)) {
            return 0;
        }
        if (!(p1->f2 & 0x1e8)) {
            if (p1->f4->f2_5) {
                return 0;
            }
            if ((v2 = fn_1042e3fb(p1->f4->f0)) != 0) {
                return (v2 & -0x301) | 0x400;
            }
        }
    }
    return 0;
}
