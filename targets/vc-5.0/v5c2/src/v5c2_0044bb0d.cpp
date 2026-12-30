// 0x0044bb0d OPEN flags=/O2 /Gr /Ow /Zp1 size=138
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0044bc99(int, int);
int fn_00456532(int, S1 *, int);
int fn_0044b522(S2 *, S1 *, int);

int fn_0044bb0d(S1 *a, S1 *b, int c)
{
    S2 *v0;
    char v1;
    int v2;
    S3 *v3;
    int v4;

    v0 = a->f18;
    v1 = v0->f8;
    v2 = 1 << v1;
    if ((v2 & 0x180)) {
        goto L44bb5d;
    }
    if ((((char)v2) & 0x18)) {
        goto L44bb5d;
    }
    if (v1 == 2) {
        goto L44bb67;
    }
    if (!(((char)v2) & 6)) {
        goto L44bb90;
    }
    v3 = v0->f14;
    v4 = v3->f14;
    if (!v4) {
        goto L44bb90;
    }
    if (fn_0044bc99(v4, 0)) {
        goto L44bb90;
    }
    if (fn_00456532(v4, b, c)) {
        goto L44bb90;
    }
L44bb5d:
    return 1;
L44bb67:
    if (fn_0044b522(v0, a, 0)) {
        goto L44bb90;
    }
    if (fn_0044b522(v0, b, c)) {
        goto L44bb90;
    }
    return 1;
L44bb90:
    return 0;
}
