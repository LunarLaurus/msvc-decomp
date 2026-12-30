// 0x1062324b OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; char f1c; };
struct S2 { int unk0; int unk4; int f8; };
int fn_1062324b(int);

int fn_1062324b(S1 *a)
{
    char v0;
    S2 *v1;
    int v2;
    char v3;

    v0 = a->f0;
    if (v0 == 4) {
        goto L1062325b;
    }
    if (v0 != 5) {
        goto L1062326c;
    }
L1062325b:
    v3 = a->f1;
    if (!(v3 & 2)) {
        goto L1062329f;
    }
    if ((v3 & (-0x80))) {
        goto L1062329f;
    }
    return 1;
L1062326c:
    if (v0 != 0xa) {
        goto L1062329f;
    }
    if ((a->f1c & 7) != 7) {
        goto L1062329f;
    }
    v1 = a->f10;
    v2 = v1->f8;
    if (!v2) {
        goto L1062329f;
    }
    if ((a->f1 & (-0x80))) {
        goto L1062329f;
    }
    if (!fn_1062324b(v2)) {
        goto L1062329f;
    }
    return 1;
L1062329f:
    return 0;
}
