// 0x10441413 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; char unk2; char f3; };

char fn_10441413(S1 *a)
{
    char v0;
    char v1;

    v0 = a->f0;
    v1 = v0 & 0x1f;
    if (v1 == 0xb) {
        goto L10441425;
    }
    if (!(a->f3 & 8)) {
        goto L10441428;
    }
L10441425:
    return 0;
L10441428:
    if ((unsigned char)v1 < 1) {
        goto L10441430;
    }
    if ((unsigned char)v1 <= 3) {
        goto L10441425;
    }
L10441430:
    return 1;
}
