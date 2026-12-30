// 0x00450b44 OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; S3 *f4; };
struct S2 { int unk0[19]; S1 *f4c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; short unk10; char unk12; unsigned char f13; };

S1 *fn_00450b44(S2 *p1)
{
    S1 *v0;

    for (v0 = p1->f4c; v0 != 0; v0 = v0->f0) {
        if (v0->f4->f13 != 4) {
            return (S1 *)1;
        }
    }
    return 0;
}
