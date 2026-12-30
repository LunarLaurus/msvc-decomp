// 0x10795549 OPEN flags=/O2 /Gr /Ow size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; char unk10; char f11; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

int fn_10795549(S1 *a)
{
    if ((unsigned int)a->f4 > 373) {
        goto L1079557a;
    }
    if (a->f4 == 0x175) {
        goto L10795562;
    }
    if ((unsigned int)a->f4 < 31) {
        goto L10795581;
    }
    if (!((unsigned int)a->f4 <= 32)) {
        return 0;
    }
    goto L10795574;
L10795562:
    if (a->f18->f0->f8 != 7) {
        goto L10795574;
    }
    if (!(a->f18->f0->f18)) {
L10795574:
        return 1;
L1079557a:
        if (a->f4 == 0x178) {
            goto L10795584;
        }
    }
L10795581:
    return 0;
L10795584:
    if ((a->f18->f8 != 7) || ((0x40 & a->f18->f11))) {
        goto L10795574;
    }
out:
    return 0;
}
