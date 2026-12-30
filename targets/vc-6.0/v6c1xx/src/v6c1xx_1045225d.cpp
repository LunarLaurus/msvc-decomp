// 0x1045225d OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; };
extern S1 *g_104d2ce0;

char fn_1045225d(S1 *a, S2 *b)
{
    S1 *v0;
    char v1;
    S3 *v2;
    char v3;

    v0 = g_104d2ce0;
    if (v0) {
        goto L104ae0ef;
    }
L10452270:
    v1 = 0;
L10452272:
    g_104d2ce0 = a;
    v2 = b->f24;
    v3 = v2->f3b;
    v2->f3b = ((a->f24->f3b ^ v3) & 8) ^ v3;
    return v1;
L104ae0ef:
    if (!(v0->f24->f3b & 8)) {
        goto L10452270;
    }
    if (!(a->f24->f3b & 4)) {
        goto L10452270;
    }
    v1 = 1;
    goto L10452272;
}
