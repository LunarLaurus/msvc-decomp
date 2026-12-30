// 0x1072e153 OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0; int f4; int unk8; S5 *fc; };
S5 *fn_107272fd(int);
int fn_1072919d(S4 *, S5 *);

void fn_1072e153(S1 *a)
{
    S4 *v2;
    S5 *v7;

    v2 = a->f8->f0->f1c;
    if (v2) {
L1072e166:
        if (v2->f4 == 0x1ab) {
            goto L1072e178;
        }
L1072e16f:
        v2 = v2->f0;
        if (v2) {
            goto L1072e166;
        }
    }
    return;
L1072e178:
    v7 = fn_107272fd(v2->f20);
    if (!v7) {
        goto L1072e18d;
    }
    while (1) {
        if (!(v7->f4 != 0x1ac)) {
L1072e18d:
            fn_1072919d(v2, v7);
            goto L1072e16f;
        }
        v7 = v7->fc;
        if (!(v7)) break;
    }
    goto L1072e18d;
}
