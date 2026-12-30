// 0x1074f8bc OPEN flags=/O2 /Gr /Ow size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };
struct S3 { S3 *f0; int unk4; int unk8; S4 *fc; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S1 *f28; };
S1 *fn_1075bd68(S4 *);

S1 *fn_1074f8bc(S2 *p1)
{
    S4 *v3;
    S3 *v4;
    S1 *v7;

    v7 = p1->fc;
    if (v7->f8 == 0x1a) {
        v4 = v7->f1c;
        if (v4) {
            do {
                v3 = v4->fc;
                v4 = v4->f0;
                if (v3->f8 != 0x13) {
                    v7 = fn_1075bd68(v3);
                    goto L1074f8e0;
                }
                v7 = (S1 *)((int)v3->f28 | 2);
                v3->f28 = v7;
L1074f8e0:
                ;
            } while (v4 != 0);
            return v7;
        }
    }
    return v7;
}
