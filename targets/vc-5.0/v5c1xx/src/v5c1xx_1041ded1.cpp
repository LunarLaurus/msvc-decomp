// 0x1041ded1 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; };
struct S2 { char f0; char unk1; char f2; char unk3; int unk4; int unk8; int unkc; S1 *f10; };

S1 *fn_1041ded1(S2 *a)
{
    char v0;
    S1 *v1;

    v0 = a->f0;
    if (v0 != 4) {
        goto L1041dee1;
    }
L1041dedb:
    return (S1 *)1;
L1041dee1:
    if (v0 == 0x17) {
        goto L1041dedb;
    }
    v1 = a->f10;
    if (!v1) {
        goto L10461ee6;
    }
    if ((a->f2 & 0x10)) {
        goto L10461ee7;
    }
L1041defa:
    return 0;
L10461ee6:
    return v1;
L10461ee7:
    if (!(v1->f1 & 2)) {
        goto L1041defa;
    }
    goto L1041dedb;
}
