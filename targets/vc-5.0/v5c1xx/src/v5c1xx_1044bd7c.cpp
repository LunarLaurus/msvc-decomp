// 0x1044bd7c OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; };
extern S1 *g_104ce114;

int fn_1044bd7c(S1 *a, S2 *b)
{
    S1 *v0;
    int v1;
    S3 *v2;
    char v3;

    v0 = g_104ce114;
    if (v0) {
        goto L1047dbb6;
    }
L1044bd8f:
    v1 = 0;
L1044bd91:
    g_104ce114 = a;
    v2 = b->f20;
    v3 = v2->f3b;
    v2->f3b = ((a->f20->f3b ^ v3) & 8) ^ v3;
    return v1;
L1047dbb6:
    if (!(v0->f20->f3b & 8)) {
        goto L1044bd8f;
    }
    if (!(a->f20->f3b & 4)) {
        goto L1044bd8f;
    }
    v1 = 1;
    goto L1044bd91;
}
