// 0x00461aa6 OPEN flags=/O2 /Gr /Ow size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; unsigned int f8; };
struct S2 { S1 *f0; int unk4; int f8; int fc; };
extern int g_00495fc8[];
S1 *fn_0044cd9d(int, int);

S1 *fn_00461aa6(int p1, S2 *p2, int p3)
{
    int v1;
    S1 *v3;
    int v0;

    if ((v3 = fn_0044cd9d(p1, v1 = p2->f8 - (v0 = g_00495fc8[p3])))->f0 && (v3->f8 < v1)) {
        p2->f0 = v3;
        p2->fc = p3;
        p2->f8 = v0 + v3->f8;
    }
    return v3;
}
