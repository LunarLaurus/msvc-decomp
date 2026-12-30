// 0x0040d91a OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };

S1 *fn_0040d91a(S2 *p1, S3 *p2)
{
    S1 *v2;
    int v1;

    v1 = p2->f8;
    for (v2 = p1->f18; v2 != 0; v2 = v2->f0) {
        if (v2->f8 == 1) {
            if (v2->f18->f8 == v1) {
                if ((v2->f18 == p2) || !((v2->f18->f24 >= (p2->f20 + p2->f24)) || (p2->f24 >= (v2->f18->f20 + v2->f18->f24)))) {
                    return v2;
                }
                goto L0040d936;
            }
        }
L0040d936:
        ;
    }
    return v2;
}
