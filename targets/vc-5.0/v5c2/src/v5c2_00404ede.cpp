// 0x00404ede OPEN flags=/O2 /Gr /Ow size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 5; unsigned char f11_5 : 1; unsigned char f11_6 : 2; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; unsigned char f11_0 : 5; unsigned char f11_5 : 1; unsigned char f11_6 : 2; };

void fn_00404ede(S1 *p1)
{
    S2 *v2;
    S3 *v9;
    S3 *v7;
    S3 *v4;

    for (v2 = p1->f1c; v2 != 0; v2 = v2->f0) {
        if ((1 << v2->f8) & 0x60) {
            v2->f11_5 = 1;
        }
    }
    v9 = 0;
    for (v4 = p1->f18; v4 != 0; v4 = v7) {
        v7 = v4->f0;
        if ((1 << v4->f8) & 0x60) {
            v4->f11_5 = 1;
        }
        if (((1 << v4->f8) & 0x7fe) && v4->f10_5) {
            v9->f0 = v7;
            v4->f0 = 0;
            goto L00404f2a;
        }
        v9 = v4;
L00404f2a:
        ;
    }
}
