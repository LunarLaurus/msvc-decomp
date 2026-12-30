// 0x10455f3c OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; S2 *f4; int fn_1040d1cd(void); };

int fn_10455f3c(S1 *a)
{
    char v1;
    S2 *v3;

    v1 = a->f0 & 0x1f;
    if (v1 == 7) {
        goto L104b9512;
    }
    if (v1 == 8) {
        goto L104b9512;
    }
L10455f55:
    if ((0x1f & a->f0) == 9) {
        goto L104b952a;
    }
    v3 = a->f14;
    if (!((a->f5 & 4))) {
L10455f6f:
        return v3->fn_1040d1cd();
L104b9512:
        if (a->f14->fn_1040d1cd() != 4) {
            goto L10455f55;
        }
        return 0xffff;
L104b952a:
        return 0xffff;
    }
    v3 = v3->f4;
    goto L10455f6f;
}
