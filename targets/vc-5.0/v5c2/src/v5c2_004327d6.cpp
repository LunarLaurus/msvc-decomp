// 0x004327d6 OPEN flags=/O2 /Gr /Ow /Zp1 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; S5 *f28; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int unk0; int unk4; int f8; };
int fn_00407fa0(S2 *, S1 *);

int fn_004327d6(S1 *a, S2 *b)
{
    S3 *v0;
    int v1;
    S4 *v2;
    S5 *v3;

    if (b->f8 != 1) {
        goto L432817;
    }
    if (a->f8 == 6) {
        goto L4327e7;
    }
L4327e4:
    return 0;
L4327e7:
    v0 = b->f18;
    v1 = v0->f8;
    v2 = a->f24;
    if (!v2) {
        goto L4327fc;
    }
    if (v2->f18->f8 == v1) {
        goto L432811;
    }
L4327fc:
    v3 = a->f28;
    if (!v3) {
        goto L4327e4;
    }
    if (v3->f18->f8 != v1) {
        goto L4327e4;
    }
    return 1;
L432811:
    return 1;
L432817:
    return fn_00407fa0(b, a);
}
