// 0x00450a52 OPEN flags=/O2 /Gr /Ow size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; S4 *f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0[18]; S1 *f48; };
struct S4 { int unk0; int unk4; int unk8; int unkc; short unk10; char unk12; char f13; };

S1 *fn_00450a52(S2 *p1)
{
    S1 *v1;

    if (v1 = p1->f14->f48) {
        do {
            if (v1->f4->f13 == 4) {
                v1 = v1->f0;
            } else {
                return (S1 *)1;
            }
        } while (v1 != 0);
    }
    return 0;
}
