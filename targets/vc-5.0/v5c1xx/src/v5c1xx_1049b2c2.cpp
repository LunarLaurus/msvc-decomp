// 0x1049b2c2 OPEN flags=/O2 size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short unk0; char f2; char unk3; int unk4; int f8; int unkc; S3 *f10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int f34; int unk38; short unk3c; char f3e; char f3f; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
extern int g_104cc498;
int fn_1049b282(S1 *);
int fn_1048523a(S1 *);

int fn_1049b2c2(S1 *a)
{
    S2 *v0;

    if (a->f8 == g_104cc498) {
        goto L1049b325;
    }
    if (!(a->f2 & 4)) {
        goto L1049b325;
    }
    v0 = a->f20;
    if ((v0->f3e & 0x40)) {
        goto L1049b325;
    }
    if ((v0->f3f & 8)) {
        goto L1049b325;
    }
    if (v0->f28) {
        goto L1049b304;
    }
    if (fn_1049b282(a)) {
        goto L1049b304;
    }
    return 2;
L1049b304:
    if (!a->f10->fc) {
        goto L1049b318;
    }
    if (a->f20->f34) {
        goto L1049b321;
    }
L1049b318:
    fn_1048523a(a);
L1049b321:
    return 0;
L1049b325:
    return 1;
}
