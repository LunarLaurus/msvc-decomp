// 0x10786299 OPEN flags=/O2 /Gr /Ow size=143
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrRemoveBaseComp in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; int unk18; int unk1c; int unk20; int unk24; S3 *f28; S4 *f2c; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10701bcd(int, unsigned __int64);
int fn_10702130(S1 *, S3 *, int);
int fn_10750815(S3 *);

int fn_10786299(S1 *p1)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    S4 *v4;
    char v7;

    v0 = p1->f18;
    v1 = v0->f0;
    v7 = v1->f8;
    if (!((1 << v7) & 6) || !v1->f14->f14) {
        goto L107862df;
    }
    v3 = v1;
    fn_10750815(v3);
L107862c3:
    return fn_10702130(p1, v1, fn_10701bcd(0x1004, 0));
L107862df:
    if (v7 != 6) {
        goto L107862c3;
    }
    v3 = v1->f28;
    if (!v3) {
        goto L10786304;
    }
    if (!((1 << v3->f8) & 6) || !v3->f14->f14) {
        goto L107862c3;
    }
L10786304:
    v4 = v1->f2c;
    if (!v4) {
        goto L10786324;
    }
    if (!((1 << v4->f8) & 6)) {
        goto L107862c3;
    }
    if (!v4->f14->f14) {
        goto L107862c3;
    }
L10786324:
    fn_10750815(v3);
    goto L107862c3;
}
