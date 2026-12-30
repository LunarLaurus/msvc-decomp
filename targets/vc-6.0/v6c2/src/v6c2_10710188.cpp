// 0x10710188 OPEN flags=/O2 /Gr /Ow size=135
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S3 *f34; int unk38; int unk3c; int f40; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S3 *f38; int unk3c; int f40; };
struct S3 { S3 *f0; S3 *f4; S2 *f8; S1 *fc; };
S3 *fn_10701011(int, int);
int fn_1070189b(int);
int fn_107018fc(int, int);
int fn_1070db70(S2 *);

void fn_10710188(S1 *p1, S2 *p2)
{
    S3 *v1;
    S3 *v0;
    int v5;
    int v4;
    S3 *v2;

    v0 = p1->f34;
    for (v2 = p1->f34; v2 != 0; v2 = v2->f0) {
        if (v2->f8 == p2) {
            return;
        }
    }
    (v1 = fn_10701011(0xd, 0x10))->f8 = p2;
    v1->f0 = v0;
    p1->f34 = v1;
    v1->fc = p1;
    v1->f4 = p2->f38;
    p2->f38 = v1;
    if (p2->f40 == 0) {
        p2->f40 = v4 = fn_1070189b(0xd);
        fn_107018fc(v4, p2->f1c);
    }
    if (!p1->f40) {
        p1->f40 = v5 = fn_1070189b(0xd);
        fn_107018fc(v5, p1->f1c);
    }
    fn_1070db70(p2);
}
