// 0x10415cb0 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; S3 *f4; };
struct S3 { char f0; };

int fn_10415cb0(S1 *a)
{
    S2 *v0;
    S3 *v1;

    if (!a) {
        goto L10415cc7;
    }
    v0 = a->f10;
    v1 = v0->f4;
    if (!v1) {
        goto L10415cc7;
    }
    if ((v1->f0 & 0x40)) {
        goto L10415cca;
    }
L10415cc7:
    return 0;
L10415cca:
    return 1;
}
