// 0x1071020f OPEN flags=/O2 /Gr /Ow size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
int fn_1071025d(S1 *, S4 *, S1 *);

void fn_1071020f(S1 *a)
{
    S1 *v5;
    S4 *v6;

    v6 = a->f8->f0->f1c;
    if (v6) {
        goto L10710232;
    }
    return;
    while (1) {
        v5 = v6->f14;
        goto L10710238;
L1071022c:
        v6 = v6->f0;
        if (!v6) {
            return;
        }
L10710232:
        if (!(v6->f8 == 0x19)) break;
    }
L10710238:
    switch (v6->f4) {
    case 381:
        goto L1071024c;
    case 397:
        goto L1071024c;
    case 427:
        goto L1071024c;
    default:
        goto L1071022c;
    }
L1071024c:
    fn_1071025d(a, v6, v5);
    goto L1071022c;
    ;
}
