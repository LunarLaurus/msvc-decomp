// 0x00429783 OPEN flags=/O2 /Gr /Ow /Zp1 size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; char f10; char unk11; short unk12; S3 *f14; };
struct S3 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int f4; short unk8; short fa; };
int fn_0041350c(S4 *);

void fn_00429783(S1 *a)
{
    S2 *v0;
    S2 *v1;
    char v2;
    S3 *v3;
    S4 *v4;
    int v5;
    S2 *v6;

    if (a->f8 != 0xd) {
        goto L429799;
    }
    v0 = a->f18->f0;
L429791:
    if (!v0) {
        goto L4297f3;
    }
    v1 = v0;
    goto L4297b9;
L429799:
    v0 = a->f18;
    goto L429791;
L42979e:
    if ((((unsigned short)v4->fa) & 0xf000) == 0x4000) {
        goto L4297b3;
    }
    fn_0041350c(v4);
L4297b3:
    v6 = v1->f0;
    if (!v6) {
        goto L4297f3;
    }
    v1 = v6;
L4297b9:
    v2 = v1->f8;
    if (v2 == 0xa) {
        goto L4297b3;
    }
    if (v2 == 9) {
        goto L4297b3;
    }
    if ((v1->f10 & 0x20)) {
        goto L4297b3;
    }
    if (v2 != 1) {
        goto L4297d6;
    }
    if (v1->f14->f4 == 1) {
        goto L4297b3;
    }
L4297d6:
    v3 = v1->f14;
    v4 = v3->f14;
    if (!v4) {
        goto L4297b3;
    }
    v5 = v4->f4;
    if (v5 == 0x130) {
        goto L42979e;
    }
    if (v5 != 0x13e) {
        goto L4297b3;
    }
    goto L42979e;
L4297f3:
    ;
}
