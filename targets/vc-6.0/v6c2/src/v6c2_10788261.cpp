// 0x10788261 MATCH flags=/O2 /Gr /Ow size=82
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
int fn_10754972(void);
S4 *fn_107548b1(int, int, int);
int fn_10754922(S4 *);

void fn_10788261(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    v0 = a->f20;
    v1 = v0->fc;
    switch (a->f4) {
    case 420:
        goto L1078828b;
    case 421:
        goto L10788276;
    default:
        goto L107882b1;
    }
L10788276:
    if (v1->f24) {
        goto L107882b1;
    }
    fn_10754972();
    v1->f24 = -1;
    return;
L1078828b:
    v2 = fn_107548b1(6, 0, 0);
    fn_10754922(v2);
    v2->f1c = v1;
    v1->f8 = v2;
    v1->f24 = 0;
L107882b1:
    ;
}
