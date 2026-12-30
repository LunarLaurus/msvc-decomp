// 0x107059f0 OPEN flags=/O2 /Gr /Ow size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int unk4; char f8; char f9; };
struct S2 { S1 *f0; };

S1 *fn_107059f0(S2 *p1)
{
    S1 *v0;

    if (p1->f0) {
        for (v0 = p1->f0; 1; v0 = v0->f0) {
            if (1 & v0->f9) {
                return v0;
            }
            if (v0->f8 == 0x19) {
                return 0;
            }
            if (v0->f0 == 0) {
                break;
            }
        }
    }
    return 0;
}
