// 0x1041c91d OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { unsigned char f0; };
S1 *fn_10411f00(int, int, S1 *, int, int);
int fn_10414cbf(int, int);

S1 *fn_1041c91d(int p1, S1 *p2)
{
    int v1;

    return !p2 ? p2 : !(bool)((*(unsigned short *)&p2->f4->f0 >> 7) & 1) && ((v1 = fn_10414cbf(p1, (int)&p2)) != 0) ? fn_10411f00(0x64, v1, p2, 2, 0) : p2;
}
