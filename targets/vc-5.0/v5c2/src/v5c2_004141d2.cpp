// 0x004141d2 OPEN flags=/O2 /Gr /Ow /Zp1 size=487
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S1 { S6 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; S8 *f18; };
struct S3 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; S8 *f18; int f1c; };
struct S5 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S6 { S6 *f0; int f4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; S7 *f18; S2 *f1c; };
struct S7 { S7 *f0; };
struct S8 { int unk0; char f4; };
int fn_00407858(S2 *);
S7 *fn_0040244a(S6 *, S3 *);
int fn_00410252(S6 *, S7 *, S4 *, int);
int fn_0040d91a(S6 *, S8 *);
int fn_0040d8bb(S6 *, S8 *);
int fn_00417f41(S1 *);
int fn_0041ce50(S6 *, S3 *);
int fn_00429cc3(S6 *, int, S4 *);
void fn_004022b4(void);

void fn_004141d2(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    S6 *v5;
    S7 *v6;
    S2 *v7;
    S3 *v8;
    S6 *v9;
    S2 *v10;
    S4 *v11;
    S6 *v12;
    int v13;
    S7 *v14;

    if (a->f4 == 1) {
        goto L4141e9;
    }
L4141e3:
    return;
L4141e9:
    v0 = a->f1c;
    if (v0->f8 != 1) {
        goto L4141e3;
    }
    v1 = v0->f14;
    if (v1->f4 != 3) {
        goto L4141e3;
    }
    if (!v1->f14) {
        goto L4141e3;
    }
    v2 = a->f18;
    if (v2->f8 != 1) {
        goto L4142a8;
    }
    v3 = v2->f14;
    if (v3->f4 != 3) {
        goto L4142a8;
    }
    if (!v3->f14) {
        goto L4142a8;
    }
    if (v2->f18->f4 != 1) {
        goto L4142a8;
    }
    if (fn_00407858(v0)) {
        goto L414339;
    }
L41423f:
    v4 = a->f0;
    if (!v4) {
        goto L4142a4;
    }
    v5 = v4;
L414245:
    if (!(v5->f9 & 1)) {
        goto L414370;
    }
    if (v5->f4 == 0x16c) {
        goto L414370;
    }
    v6 = fn_0040244a(v5, v0->f14);
    if (!v6) {
        goto L41434c;
    }
    v7 = v5->f1c;
    if (v7->f8 != 1) {
        goto L414286;
    }
    v8 = v7->f14;
    if (v8->f4 == 3) {
        goto L41437f;
    }
L414286:
    if (!fn_00410252(v5, v6, v2, (int)fn_004022b4)) {
        goto L4142a4;
    }
    a->f4 = 0x11c;
L4142a4:
L4142a8:
    if (!fn_00417f41(a)) {
        goto L4141e3;
    }
    v10 = a->f1c;
    if (fn_00407858(v10)) {
        goto L4141e3;
    }
    v11 = a->f18;
    if (v11->f8 == 7) {
        goto L41439c;
    }
L4142d6:
    v12 = a->f0;
    if (!(v12->f9 & 1)) {
        goto L4141e3;
    }
    v13 = fn_0041ce50(v12, v10->f14);
    if (!v13) {
        goto L4141e3;
    }
    if (!fn_00429cc3(v12, v13, v11)) {
        goto L4141e3;
    }
    if (v13 != 1) {
        goto L4143af;
    }
    v14 = v12->f18;
L414314:
    if (!fn_00410252(v12, v14, v11, (int)fn_004022b4)) {
        goto L4141e3;
    }
    a->f4 = 0x11c;
    goto L4141e3;
L414339:
    if (v0->f18 != v2->f18) {
        goto L4142a8;
    }
    goto L41423f;
L41434c:
    if (fn_0040d91a(v5, v2->f18)) {
        goto L4142a4;
    }
    if (fn_0040d8bb(v5, v2->f18)) {
        goto L4142a4;
    }
L414370:
    v9 = v5->f0;
    if (!v9) {
        goto L4142a4;
    }
    v5 = v9;
    goto L414245;
L41437f:
    if (!v8->f14) {
        goto L414286;
    }
    if (!fn_00407858(v7)) {
        goto L414286;
    }
    goto L4142a4;
L41439c:
    if (((int)v11->f18 | v11->f1c)) {
        goto L4142d6;
    }
    goto L4141e3;
L4143af:
    v14 = v12->f18->f0;
    goto L414314;
}
