// 0x104183d9 OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S9;
struct S1 { int unk0; int f4; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; S6 *f14; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { S5 *f0; };
struct S5 { char f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; S7 *f10; };
struct S7 { int unk0; int unk4; int unk8; int unkc; S8 *f10; };
struct S8 { S9 *f0; };
struct S9 { int unk0; int unk4; S3 *f8; };
extern int g_104c0abc;
S2 *fn_1048ac05(S1 *);
int fn_1043d402(S3 *, int);
int fn_104918e0(int, char, S3 *);
int fn_10406a19(int);
int fn_104048fb(S1 *);
int fn_10403296(int, int);

void fn_104183d9(S1 *a)
{
    S2 *v0;
    char v1;
    S3 *v2;
    char v3;
    S4 *v4;
    S5 *v5;
    char v6;

    if (g_104c0abc) {
        goto L10418416;
    }
    if (!a) {
        goto L104183f7;
    }
    if (!a->f4) {
        goto L1045df7a;
    }
L104183f7:
    fn_10406a19(0x24);
    fn_104048fb(a);
    fn_10403296(0x4b, 0);
L10418416:
    return;
L1045df7a:
    v0 = fn_1048ac05(a);
    v1 = v0->f0;
    if (v1 != 0x53) {
        goto L1045dfde;
    }
    v2 = v0->f14->f10->f10->f0->f8;
L1045df99:
    if (!v2) {
        goto L10418416;
    }
    v3 = v2->f0;
    if (v3 == 0x10) {
        goto L1045dfb7;
    }
    if (v3 == 7) {
        goto L1045dfb7;
    }
    if (v3 == 6) {
        goto L1045dfb7;
    }
    if (v3 == 0x11) {
        goto L1045dfb7;
    }
    if (v3 != 8) {
        goto L1045dfeb;
    }
L1045dfb7:
    if (fn_1043d402(v2, 1)) {
        goto L10418416;
    }
    fn_104918e0(0x238, v0->f0, v2);
    return;
L1045dfde:
    if (v1 != 6) {
        goto L1045dfe7;
    }
    v2 = v0->f10;
    goto L1045df99;
L1045dfe7:
    v2 = 0;
    goto L1045df99;
L1045dfeb:
    if (v3 == 0x19) {
        goto L1045dfb7;
    }
    if (v3 != 0x18) {
        goto L10418416;
    }
    v4 = v2->f10;
    v5 = v4->f0;
    v6 = v5->f0;
    if (v6 == 0x10) {
        goto L1045dfb7;
    }
    if (v6 == 7) {
        goto L1045dfb7;
    }
    if (v6 == 6) {
        goto L1045dfb7;
    }
    if (v6 == 0x11) {
        goto L1045dfb7;
    }
    if (v6 == 8) {
        goto L1045dfb7;
    }
    if (v6 == 0x19) {
        goto L1045dfb7;
    }
    goto L10418416;
}
