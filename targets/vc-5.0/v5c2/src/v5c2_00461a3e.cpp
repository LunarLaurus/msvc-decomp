// 0x00461a3e OPEN flags=/O2 /Gr /Ow size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; char unk8; char f9; short unka; int unkc; short unk10; unsigned char f12; char unk13; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0040254b(S1 *);
int fn_00401462(S1 *, S1 *);
unsigned char fn_004564d9(S1 *, int);

S1 *fn_00461a3e(S1 *p1, S1 *p2)
{
    S1 *v1;
    S1 *v2;

    for (v1 = p1->f0; v1 != p2; v1 = v2) {
        v2 = v1->f0;
        if (v1->f9 & 1) {
            if (!v1->f1c || ((6 & (1 << v1->f1c->f8)) && (v1->f1c->f14->f14 != 0))) {
                goto L10794028;
            }
            fn_0040254b(v1);
            fn_00401462(p1, v1);
            v1->f12 = 0;
            p1 = v1;
            fn_004564d9(v1, 0);
        }
L10794028:
        ;
    }
    return p1;
}
