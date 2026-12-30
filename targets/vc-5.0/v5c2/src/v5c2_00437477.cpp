// 0x00437477 OPEN flags=/O2 /Gr /Ow size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; };
struct S2 { S2 *f0; int unk4; int unk8; int fc; };
int fn_0043746f(int, S2 *);

void fn_00437477(S1 *p1, int p2, int p3)
{
    S2 *v0;
    S2 *v2;

    for (v0 = p1->fc; v0 != 0; v0 = v2) {
        v2 = v0->f0;
        if (v0->fc == p2) {
            fn_0043746f(p3, v0);
            return;
        }
    }
}
