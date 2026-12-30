// 0x1071404c OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S3 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };

S3 *fn_1071404c(S1 *a, S2 *b)
{
    int v1;
    S3 *v7;

    v7 = a->f18;
    v1 = b->f8;
    if (!(v7)) {
L1071405a:
        return v7;
L1071405f:
        v7 = v7->f0;
        if (!v7) {
            goto L1071405a;
        }
    }
    if ((v7->f8 != 1) || (v7->f18->f8 != v1)) {
        goto L1071405f;
    }
    if (v7->f18 == b) {
        goto L1071405a;
    }
    if ((v7->f18->f24 >= (b->f20 + b->f24)) || (b->f24 >= (v7->f18->f20 + v7->f18->f24))) {
        goto L1071405f;
    }
}
