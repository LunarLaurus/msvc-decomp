// 0x10748283 OPEN flags=/O2 /Gr /Ow /Zp1 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S3 *f20; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; char unk8; char f9; };
int fn_1070dea9(S3 *, int);

void fn_10748283(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;

    v0 = a->f1c;
    v1 = a->f20;
    v2 = v0->f0;
    if (v2 != v1) {
        v3 = v2;
        do {
            v4 = v3->f0;
            if ((v3->f9 & 1)) {
                fn_1070dea9(v3, b);
            }
            v3 = v4;
        } while (v3 != v1);
    }
}
