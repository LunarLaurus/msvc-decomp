// 0x10618611 OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; char f4; char unk5; short unk6; int unk8; int unkc; int f10; };
int fn_106057b3(int);
int fn_1060596c(int);

int fn_10618611(S1 *a)
{
    char v0;

    v0 = a->f0;
    if (v0 == 7) {
        goto L106331cb;
    }
    if (v0 == 8) {
        goto L106331cb;
    }
L10618628:
    if (a->f0 == 9) {
        goto L106331e7;
    }
    if ((a->f4 & 4)) {
        goto L106331ee;
    }
    return fn_106057b3(a->f10);
L106331cb:
    if (fn_106057b3(a->f10) != 4) {
        goto L10618628;
    }
    return 0xffff;
L106331e7:
    return 0xffff;
L106331ee:
    return fn_106057b3(fn_1060596c(a->f10));
}
