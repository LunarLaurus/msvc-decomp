// 0x10725fec OPEN flags=/O2 /Gr /Ow size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[10]; S2 *f28; int unk2c; S2 *f30; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; S3 *f20; };
struct S3 { S3 *f0; int f4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S5 *f18; S4 *f1c; };
struct S4 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int f14; S1 *f18; };
struct S5 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; int f14; };
int fn_10705656(int, int, int, int);

void fn_10725fec(S1 *p1, int p2)
{
    S3 *v3;
    S4 *v2;
    int v20;
    int v1;
    S5 *v0;
    S3 *v9;
    S2 *v32 = p1->f28;

    for (; 1; v32 = v32->f0) {
        v3 = v32->f1c;
        for (v9 = v32->f20; v3 != v9; v3 = v3->f0) {
            if (v3->f4 == 0x163) {
                if ((v2 = v3->f1c)->f18 == p1) {
                    v1 = (v3->fa & 0xf000) | p2;
                    if ((v0 = v3->f18)->f8 == 2) {
                        v2->f14 = v20 = fn_10705656(v0->f14, v1, p2, 0);
                        v0->f14 = v20;
                    }
                    v2->fa = v1;
                    v0->fa = v1;
                    v3->fa = v1;
                }
                goto L10726019;
            }
L10726019:
            ;
        }
        if (v32 == p1->f30) {
            break;
        }
    }
}
