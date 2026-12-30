// 0x107275a7 OPEN flags=/O2 /Gr /Ow size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_10703dca(int, S2 *, int);
int fn_10703e48(int, int);
int fn_10703f48(S1 *, int, int);

int fn_107275a7(S1 *p1, S2 *p2, int p3, int p4)
{
    int v2;
    S3 *v1;

    if (!(v2 = fn_10703e48((v1 = p1->f8)->f20->fc, p3))) {
        return 0;
    }
    fn_10703f48(p1, p2->f14, p4);
    fn_10703dca(v2, p2, 0);
    return 1;
}
