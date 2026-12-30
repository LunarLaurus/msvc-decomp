// 0x0042617d OPEN flags=/O2 /Gr /Ow size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int unk4[9]; int f28; };
struct S2 { S2 *f0; };

S1 *fn_0042617d(S2 *p1, int p2)
{
    S1 *v8;

    for (; p1 != 0; p1 = p1->f0) {
        for (v8 = (S1 *)*(int *)((p2 & 0x3ff) * 4 + 4 + (int)p1); v8 != 0; v8 = v8->f0) {
            if (v8->f28 == p2) {
                return v8;
            }
        }
    }
    return 0;
}
