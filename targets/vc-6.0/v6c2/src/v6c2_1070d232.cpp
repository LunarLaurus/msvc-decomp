// 0x1070d232 OPEN flags=/O2 /Gr /Ow size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; };
struct S2 { S2 *f0; int unk4; int unk8; int fc; };

S2 *fn_1070d232(S1 *a, int b)
{
    S2 *v3;

    v3 = a->fc;
    if (!v3) {
        goto L1070d245;
    }
    do {
        if (v3->fc != b) {
            goto L1070d23f;
        }
L1070d23e:
        return v3;
L1070d23f:
        v3 = v3->f0;
    } while (v3);
L1070d245:
    v3 = 0;
    goto L1070d23e;
}
