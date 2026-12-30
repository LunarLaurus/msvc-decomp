// 0x1073755a OPEN flags=/O2 /Gr /Ow size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; S2 *fc; };

S2 *fn_1073755a(S1 *a, char b)
{
    char v97;
    S2 *v3;

    v3 = a->fc;
    if (!v3) {
        goto L10737566;
    }
    do {
        v97 = v3->f8;
        if (v97 != (b)) {
            goto L10737567;
        }
L10737566:
        return v3;
L10737567:
        v3 = v3->fc;
    } while (v3);
    goto L10737566;
}
