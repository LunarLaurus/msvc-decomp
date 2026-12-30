// 0x004290b2 OPEN flags=/O2 /Gr /Ow size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { S2 *f0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
int fn_004290f6(S2 *, S1 *);

void fn_004290b2(S1 *p1)
{
    S2 *v0;
    S1 *v2;

    if (p1->f8->f0->f1c) {
        v0 = p1->f8->f0->f1c;
        goto L004290db;
L004290d0:
        if (v0->f4 == 0x151) {
            goto L004290e5;
        }
        while (1) {
            if (!(v0 = v0->f0)) {
                goto L004290f0;
            }
L004290db:
            if (v0->f8 == 0x18) {
                v2 = v0->f14;
                goto L004290d0;
            }
            goto L004290d0;
L004290e5:
            fn_004290f6(v0, v2);
        }
L004290f0:
        ;
    }
}
