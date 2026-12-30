// 0x10407118 OPEN flags=/O2 size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char f1c; };

int fn_10407118(S1 *a)
{
    char v0;

    if (!a) {
        goto L1040712a;
    }
    v0 = a->f0;
    if (v0 == 2) {
        goto L1040712d;
    }
    if (v0 == 3) {
        goto L1040712d;
    }
L1040712a:
    return 0;
L1040712d:
    if ((a->f1c & 7) != 3) {
        goto L1040712a;
    }
    return 1;
}
