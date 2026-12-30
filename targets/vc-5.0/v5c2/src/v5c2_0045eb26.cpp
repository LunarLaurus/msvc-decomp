// 0x0045eb26 OPEN flags=/O2 /Gr /Ow size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; char unk8; char f9; short unka; S1 *fc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };

int fn_0045eb26(S1 *p1, int p2)
{
    S2 *v3;

    while (p1->f9 & 1) {
        v3 = p1->f18;
        if (v3 != 0) {
            goto L107691ad;
        }
L1076919b:
        p1 = p1->fc;
    }
    return 0;
    for (;;) {
        v3 = v3->f0;
        if (!v3) {
            goto L1076919b;
        }
L107691ad:
        if (!((v3->f8 != 1) || (v3->f14 != p2))) {
            return 1;
        }
    }
}
