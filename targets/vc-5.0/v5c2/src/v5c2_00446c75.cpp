// 0x00446c75 OPEN flags=/O2 /Gr /Ow /Zp1 size=167
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; short unk8; short fa; int unkc; char unk10; char f11; short unk12; int unk14; int f18; };
struct S3 { S3 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; S1 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_0040f77d(S1 *, S2 *);
int fn_0040220a(S3 *);
int fn_0042a034(S2 *);
S4 *fn_0040261c(short);
S2 *fn_00402763(S1 *, S2 *, S4 *);
S6 *fn_004022b4(S3 *, S7 *, S4 *);

S2 *fn_00446c75(S1 *a, S2 *b)
{
    S3 *v0;
    S4 *v1;
    S2 *v2;
    S5 *v3;
    S6 *v4;

    v0 = a->f0;
L446c84:
    if (v0->f4 != 0x13a) {
        goto L4711db;
    }
    if (v0->f18->f18 != b->f18) {
        goto L4711db;
    }
    if (!fn_0040f77d(a, b)) {
        goto L446cc0;
    }
    fn_0040220a(v0);
    fn_0042a034(b);
    return b;
L446cc0:
    v1 = fn_0040261c(b->fa);
    v2 = fn_00402763(a, b, v1);
    v2->f11 |= 0x10;
    v3 = v1->f18;
    v3->f14 = a;
    if ((((unsigned short)v2->fa) & 0xfff) == 1) {
        goto L446d16;
    }
L446cf4:
    v4 = fn_004022b4(v0, v0->f18, v1);
    v0->f4 = 1;
    v4->f11 |= 0x10;
    return v2;
L446d16:
    v3->f5 |= -0x80;
    goto L446cf4;
L4711db:
    v0 = v0->f0;
    goto L446c84;
}
