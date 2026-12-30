// 0x10417e45 OPEN flags=/O2 size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; int f4; unsigned short f8; };
struct S2 { unsigned short f0; short unk2; int f4; unsigned short f8; };
char fn_10406784(S1 *);

int fn_10417e45(S1 *p1, S2 *p2)
{
    if (p1) {
        if (!p2) {
            return 0;
        }
        if (!p1->f4) {
            return p2->f4 == 0 ? !(((p2->f0 ^ p1->f0) & 0xefdf) || ((p1->f8 != p2->f8) || !(fn_10406784(p1) & -0x80))) : 0;
        }
    }
    return 0;
}
