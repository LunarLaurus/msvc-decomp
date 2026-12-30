// 0x1042b469 OPEN flags=/O2 size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { short unk0; char f2; char unk3; S3 *f4; };
struct S2 { short unk0; unsigned char f2; char unk3; int f4; };
struct S3 { unsigned short f0_0 : 12; unsigned short f0_12 : 4; unsigned short f2; };
S1 *fn_10411aed(int, int, S2 *);
S1 *fn_10468fb6(S1 *);

S1 *fn_1042b469(S2 *p1)
{
    char v2;
    S1 *v0;
    char v5;

    if (!p1) {
        return 0;
    }
    v0 = fn_10411aed(0x3d, p1->f4, p1);
    v0->f2 = v5 = ((p1->f2 ^ v0->f2) & 1) ^ v0->f2;
    v0->f2 = (v2 = (p1->f2 ^ v5) & 4) ^ v5;
    v0->f2 = ((v0->f4->f0_0 == 0x10) & 1) | (v2 ^ v5);
    if (-0x7e == (*(char *)v0->f4 & -0x71)) {
        if (((v0->f4->f2 & 0x18) == 0x18) || ((v0->f4->f2 & 0x18) == 8)) {
            goto L1047f731;
        }
    }
    while (1) {
        return v0;
L1047f731:
        v0 = fn_10468fb6(v0);
    }
}
