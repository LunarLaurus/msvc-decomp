// 0x10436f5f OPEN flags=/O2 size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; short f4; short unk6; int f8; };
struct S2 { unsigned short f0; short unk2; int unk4; int f8; };

char fn_10436f5f(S1 *p1)
{
    if (p1->f0 && (p1->f4 < p1->f0->f0)) {
        p1->f8 = ((int *)p1->f0->f8)[p1->f4];
        p1->f4++;
        return 1;
    }
    return 0;
}
