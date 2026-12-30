// 0x1041b2b3 OPEN flags=/O2 size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S3 { char unk0; char f1; };
extern S3 *g_104c0824;
int fn_1041a474(S2 *);
int fn_10422c51(S2 *);

int fn_1041b2b3(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S3 *v2;

    v0 = a->f10;
    if (!v0) {
        goto L1041b2e2;
    }
    if (v0->f0 == 0x53) {
        goto L1041b2e6;
    }
    v1 = v0;
L1041b2c6:
    if (fn_1041a474(v1)) {
        goto L1041b2eb;
    }
    v2 = g_104c0824;
    if (!v2) {
        goto L1041b2e2;
    }
    if ((v2->f1 & 0x30)) {
        goto L1041b2f2;
    }
L1041b2e2:
    return 0;
L1041b2e6:
    v1 = v0->f10;
    goto L1041b2c6;
L1041b2eb:
    return 1;
L1041b2f2:
    if (!fn_10422c51(v0)) {
        goto L1041b2e2;
    }
    return 1;
}
