// 0x1041d166 OPEN flags=/O2 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { unsigned char f0_0 : 6; unsigned char f0_6 : 1; unsigned char f0_7 : 1; char unk1; short unk2; S1 *f4; };

S1 *fn_1041d166(S1 *a)
{

    if (!a) {
        goto L1041d173;
    }
    if (!(a->f0_6)) {
L1041d173:
        return a;
    }
    a = a->f4;
    goto L1041d173;
}
