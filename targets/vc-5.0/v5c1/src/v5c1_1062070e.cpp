// 0x1062070e OPEN flags=/O2 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char unk0; char f1; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char f1e; };
struct S3 { S2 *f0; };
struct S4 { int f0; };
extern int g_1065eefc;
int fn_1062530c(S1 *, S3 *, S4 *);
int fn_106460be(int, int, S2 *);
int fn_1060865b(int, int, int, S2 *);

void fn_1062070e(int a, S1 *b)
{
    char v0;
    char v1;
    S2 *v2;
    char v3;
    S3 loc0;
    S4 loc1;

    loc0.f0 = 0;
    loc1.f0 = 0;
    v0 = b->f1;
    v1 = v0 & 7;
    if (v1 == 5) {
        goto L10620732;
    }
    if (v1 != 3) {
        goto L10620736;
    }
L10620732:
    return;
L10620736:
    if (!fn_1062530c(b, &loc0, &loc1)) {
        goto L10620732;
    }
    v2 = loc0.f0;
    if (!v2) {
        goto L10620732;
    }
    v3 = v2->f0;
    if (v3 == 7) {
        goto L1062075f;
    }
    if (v3 != 8) {
        goto L10620732;
    }
L1062075f:
    if ((v2->f1e & 8)) {
        goto L10638b48;
    }
    goto L10620732;
L10638b48:
    if (g_1065eefc) {
        goto L10638b69;
    }
    fn_106460be(0x142, a, v2);
    goto L10620732;
L10638b69:
    fn_1060865b(4, 0xe8, a, v2);
}
