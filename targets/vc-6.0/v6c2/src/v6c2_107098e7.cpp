// 0x107098e7 OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { S1 *f0; };
struct S3 { int unk0; int f4; };
S1 *fn_1070af89(S1 *, int, int);
int fn_1070bd96(S2 *, int, int);

S1 *fn_107098e7(S1 *p1, int p2)
{
    S2 loc4;

    loc4.f0 = p1;
    switch (p1->f4) {
    default:
        return p1;
    case 0x177:
        if (p1->f18->f4 != 0x172) {
            return p1;
        }
        fn_1070bd96(&loc4, 0x172, p2);
        return loc4.f0;
    case 0x16d:
        return p1 = fn_1070af89(p1, p2, 0x161);
    }
    return 0;
}
