// 0x1076021a OPEN flags=/O2 /Gr /Ow size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S1 *f0; S2 *f4; };

S1 *fn_1076021a(int p1, int p2)
{
    S2 *v4;

    v4 = (S2 *)((int *)p1)[p2 & 0xf];
    if (v4 == 0) {
        return 0;
    }
    while (1) {
        if (v4->f0->f1c == p2) {
            return v4->f0;
        }
        v4 = v4->f4;
        if (!v4) {
            return 0;
        }
    }
}
