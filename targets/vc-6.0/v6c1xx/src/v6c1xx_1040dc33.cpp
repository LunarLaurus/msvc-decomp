// 0x1040dc33 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };

int fn_1040dc33(S1 *a)
{
    char v0;
    char v1;

    if (!a) {
        goto L1040dc47;
    }
    v0 = a->f0;
    v1 = v0 & 0x1f;
    if (v1 == 2) {
        goto L1040dc4a;
    }
    if (v1 == 3) {
        goto L1040dc4a;
    }
L1040dc47:
    return 0;
L1040dc4a:
    if ((a->f20 & 7) != 3) {
        goto L1040dc47;
    }
    return 1;
}
