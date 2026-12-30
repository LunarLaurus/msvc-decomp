// 0x1070c5f0 OPEN flags=/O2 /Gr /Ow /Zp1 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
int fn_1070c631(S2 *);
int fn_1070c5f0(S2 *, int, int);

void fn_1070c5f0(S1 *a, int b, int c)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = a->f18;
    if (v0) {
        v1 = v0;
        do {
            if (v1->f4 == c) {
                v2 = v1->f18;
            } else {
                v2 = v1;
            }
            if (v2->f4 == b) {
                fn_1070c5f0(v2, 0x145, c);
            } else {
                fn_1070c631(v2);
            }
            v3 = v1->f0;
            v1 = v3;
        } while (v1);
    }
}
