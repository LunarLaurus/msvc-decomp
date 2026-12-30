// 0x00462a0e OPEN flags=/O2 /Gr /Ow size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned char f4; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
S1 *fn_00462dda(int);

S1 *fn_00462a0e(S2 *p1)
{
    if (p1->f8 != 8) {
        if ((1 << p1->f8) & 6) {
            if ((p1->f14->f4 == 7) || (p1->f14->f4 == 8)) {
                return fn_00462dda(p1->f14->f0);
            }
        }
        return 0;
    }
    return p1->f14;
}
