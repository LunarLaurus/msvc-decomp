// 0x1070178e OPEN flags=/O2 /Gr /Ow /Zp1 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; S1 *fc; int unk10; int f14; int unk18; int unk1c; int f20; int f24; };

void fn_1070178e(S1 *a, int b)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    S1 *v4;

    v0 = a->f8;
    if (v0) {
        v1 = v0;
        do {
            if (v1 == a) {
                v1->f14 = b;
            } else {
                v2 = a->f24;
                v3 = v1->f24;
                if (v3 < (a->f20 + v2)) {
                    if (v2 < (v1->f20 + v3)) {
                        v1->f14 = b;
                    }
                }
            }
            v4 = v1->fc;
            v1 = v4;
        } while (v1);
    }
}
