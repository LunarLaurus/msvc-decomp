// 0x00402d18 MATCH flags=/O2 /Gr /Ow size=45
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { S1 *f0; };
struct S3 { int f0; int unk4; unsigned int f8_0 : 24; unsigned int f8_24 : 8; };

S1 *fn_00402d18(S2 *p1, S3 *p2)
{
    int v5;
    S1 *v0;
    int *v2 = (int *)p2->f0;

    v0 = p1->f0;
    if (v5 = (0x1f + p2->f8_0) >> 5) {
        do {
            v0->f0 &= *v2;
            v0 = (S1 *)((int)v0 + 4);
            v2++;
            v5--;
        } while (v5 != 0);
    }
    return v0;
}
