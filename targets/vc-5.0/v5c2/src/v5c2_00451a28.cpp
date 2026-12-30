// 0x00451a28 OPEN flags=/O2 /Gr /Ow size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S1 *f0; int f4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S5 *f18; S4 *f1c; };
struct S2 { int unk0[10]; S3 *f28; int unk2c; S3 *f30; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; S1 *f20; };
struct S4 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int f14; S2 *f18; };
struct S5 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; int f14; };
int fn_0040398b(int, int, int, int);

S1 *fn_00451a28(S2 *p1, int p2)
{
    S1 *v9;
    S1 *v4;
    S5 *v3;
    S4 *v2;
    int v1;
    S3 *v0;
    int v6;

    for (v0 = p1->f28; ; v0 = v0->f0) {
        for (v4 = v0->f1c, v9 = v0->f20; v4 != v9; v4 = v4->f0) {
            if (v4->f4 == 0x139) {
                if ((v2 = v4->f1c)->f18 == p1) {
                    v6 = (v4->fa & 0xf000) | p2;
                    if ((v3 = v4->f18)->f8 == 2) {
                        v2->f14 = v1 = fn_0040398b(v3->f14, v6, p2, 0);
                        v3->f14 = v1;
                    }
                    v2->fa = v6;
                    v3->fa = v6;
                    v4->fa = v6;
                }
                goto L00451a55;
            }
L00451a55:
            ;
        }
        if (v0 == p1->f30) {
            return v9;
        }
    }
}
