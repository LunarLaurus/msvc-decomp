// 0x00405bee OPEN flags=/O2 /Gr /Ow size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 5; unsigned char f11_5 : 1; unsigned char f11_6 : 2; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 5; unsigned char f11_5 : 1; unsigned char f11_6 : 2; };
int fn_0040131b(S1 *);

int fn_00405bee(S1 *p1)
{
    S2 *v2;
    S3 *v5;

    if (v2 = p1->f1c) {
        do {
            if ((1 << v2->f8) & 0x60) {
                v2->f11_5 = 0;
                goto L00405c0a;
            }
L00405c0a:
            v2 = v2->f0;
        } while (v2 != 0);
    }
    if (v5 = p1->f18) {
        do {
            if ((1 << v5->f8) & 0x60) {
                v5->f11_5 = 0;
                goto L00405c26;
            }
L00405c26:
            v5 = v5->f0;
        } while (v5 != 0);
    }
    return fn_0040131b(p1);
}
