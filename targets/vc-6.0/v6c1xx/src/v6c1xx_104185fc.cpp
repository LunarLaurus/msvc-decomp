// 0x104185fc OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; short f4; short unk6; int f8; };
struct S2 { short f0; };

char fn_104185fc(S1 *p1)
{
    if (!p1->f0) {
        return 0;
    }
    if (p1->f4 >= p1->f0->f0) {
        return 0;
    }
    p1->f8 = ((int *)p1->f0)[1 + p1->f4];
    p1->f4++;
    return 1;
}
