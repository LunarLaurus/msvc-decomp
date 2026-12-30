// 0x104112bf OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; short unk4; short f6; int f8; };
struct S2 { unsigned char f0; };
extern int g_104d15c0;
S2 *fn_104107e9(S2 *, int);
S2 *fn_10410902(int, int, int);

int fn_104112bf(int p1, S1 *p2)
{
    int v2;
    S2 *v1;

    v1 = fn_10410902(p1, v2 = p2->f8, 0);
    if (p2->f6 != 0) {
        v1 = fn_104107e9(v1, ((int *)g_104d15c0)[p2->f6 + 1]);
    }
    v1->f0 = 0x40;
    return (int)v1 + 1;
}
