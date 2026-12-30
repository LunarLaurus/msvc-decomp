// 0x10419207 OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S3 { char unk0; char f1; };
extern S3 *g_104de3d0;
int fn_10416bcc(S2 *);
int fn_1041bf4e(S2 *);

char fn_10419207(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S3 *v2;
    char v3;

    v0 = a->f10;
    if (!v0) {
        goto L10419243;
    }
    if (v0->f0 == 0x53) {
        goto L10419247;
    }
    v1 = v0;
L1041921a:
    if (fn_10416bcc(v1)) {
        goto L1041924c;
    }
    v2 = g_104de3d0;
    if (!v2) {
        goto L10419243;
    }
    v3 = v2->f1;
    if ((v3 & 0x10) == 0x10) {
        goto L10419250;
    }
    if ((v3 & 0x20) == 0x20) {
        goto L10419250;
    }
L10419243:
    return 0;
L10419247:
    v1 = v0->f10;
    goto L1041921a;
L1041924c:
    return 1;
L10419250:
    if (!fn_1041bf4e(v0)) {
        goto L10419243;
    }
    return 1;
}
