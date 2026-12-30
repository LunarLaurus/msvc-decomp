// 0x10769528 MATCH flags=/O2 /Gr /Ow size=47
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned int f0; };
struct S2 { S1 *f0; };
struct S3 { unsigned int f0; int unk4; unsigned int f8_0 : 24; unsigned int f8_24 : 8; };

S1 *fn_10769528(S2 *p1, S3 *p2)
{
    int v3;
    int v7;
    S1 *v8;

    v8 = p1->f0;
    v3 = p2->f0;
    for (v7 = (p2->f8_0 + 0x1f) >> 5; v7 != 0; v7--) {
        v8->f0 &= ~*(int *)(v3 - (int)p1->f0 + (unsigned int)v8);
        v8 = (S1 *)((int)v8 + 4);
    }
    return v8;
}
